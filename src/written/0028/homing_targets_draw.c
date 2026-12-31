#include "vu0_clip.h"
#include "vu0.h"
#include "gs_packet.h"

/* The names are guesses. */
typedef struct {
    s128 position, texture, color;
} Corner;

typedef struct {
    u8 pad0[0x10];
    s128 position;
    u8 pad20[0x2C];
    f32 height;
} Object;

typedef struct {
    Object *object;
    f32 value;
    s32 unk8;
    s32 state;
} Slot;

#define CORNERS ((Corner *) 0x70001000)
#define ENTRY(packet) ((GsEntry *) (packet))

/* What the function uses of the scratch memory. */
typedef struct {
    u8 pad0[0x210];
    s128 matrix[3];
    VecUnion place;
} Scratch;

#define SCRATCH ((Scratch *) 0x70003000)

s128 depth_list_texture(s32);
void mat_turn_z(void *, f32);

extern s128 D_003DD340[];
extern s128 D_004D1790[];
extern Slot D_005D9F50[];
extern s32 D_0053664C;

/* Draws a turning square on each of the three objects in the list, four of them while it moves,
   each larger and stronger than the one before. */
void homing_targets_draw(void) {
    s32 i;
    Corner *corners = CORNERS;
    Entry *list = depth_list_get(1);
    Triangles *packet = frame_memory_begin();

    corners[0].texture = D_004D1790[0];
    corners[1].texture = D_004D1790[1];
    corners[2].texture = D_004D1790[2];
    corners[3].texture = D_004D1790[3];
    corners[0].position = vec_set(-1.0f, -1.0f, 0.0f, 1.0f);
    corners[1].position = vec_set(1.0f, -1.0f, 0.0f, 1.0f);
    corners[2].position = vec_set(1.0f, 1.0f, 0.0f, 1.0f);
    corners[3].position = vec_set(-1.0f, 1.0f, 0.0f, 1.0f);
    for (i = 0; i < 3; i++) {
        Slot *slot = &D_005D9F50[i];
        f32 scale = 1.0f;

        if (slot->state) {
            s32 n = slot->value == 0.0f ? 1 : 4;

            for (; n > 0; n--) {
                /* matching device: with the number in a variable it is loaded before the loop. */
                s32 count = 4;
                s128 texture;
                Value *source, *to, *from;
                s32 k;

                corners[0].color = corners[1].color = corners[2].color = corners[3].color = vec_words(0x80, 0x80, 0x80, 0x80 - n * 24);
                mat_copy((void *) 0x70003210, D_003DD340);
                mat_set_scale((void *) 0x70003250, slot->value * 7.9999996f * scale + 6.9999996f);
                mat_turn_z((void *) 0x70003290, slot->value * 1.3962632f * scale + 0.78539801f);
                mat_mul((void *) 0x70003290, (void *) 0x70003290, (void *) 0x70003250);
                mat_mul((void *) 0x70003210, (void *) 0x70003210, (void *) 0x70003290);
                SCRATCH->place.v = slot->object->position;
                SCRATCH->place.f[1] += slot->object->height * 0.5f;
                vu0_set_matrix((s128 *) 0x70003210);
                source = (Value *) CORNERS;
                to = VU0_VALUE(0);
                *(s128 *) to = vec_words(count, 0, 0, 0);
                to = VU0_VALUE(0x10);
                for (k = 0; k < 4; k++) {
                    s128 a = source[0].q;
                    s128 b = source[1].q;
                    s128 c = source[2].q;

                    quad_set_two(to, a, b);
                    quad_set(&to[2], c);
                    source += 3;
                    to += 3;
                }
                __asm__ volatile("qmtc2 $0,$vf9");
                __asm__ volatile("sync");
                __asm__ volatile("vnop\n\tvcallms 0x0");
                texture = depth_list_texture(D_0053664C);
                if (!vu0_wait()) {
                    s32 found;

                    triangles_start(packet, texture, list);
                    to = &packet->values[3];
                    vu0_join();
                    vu0_status();
                    {
                        s32 offset = VU0_VALUE(8)->w * 16;

                        found = VU0_VALUE(offset)->w;
                        from = VU0_VALUE(0x10);
                        from = (Value *) ((s32) from + offset);
                    }
                    for (k = 0; k < found; k++) {
                        s128 a = from[0].q;
                        s128 b = from[1].q;
                        s128 c = from[2].q;

                        quad_set_two(to, a, b);
                        quad_set(&to[2], c);
                        from += 3;
                        to += 3;
                    }
                    triangles_set_size(packet, found * 3 + 3);
                    packet = (Triangles *) packet->gif;
                    ENTRY(packet)->l[0] = 0x2000000000000001LL;
                    ENTRY(packet)->l[1] = 0xEE;
                    packet = (Triangles *) (ENTRY(packet) + 1);
                    ENTRY(packet)->l[0] = 0x31001;
                    ENTRY(packet)->l[1] = 0x47;
                    packet = (Triangles *) (ENTRY(packet) + 1);
                    ENTRY(packet)->l[0] = 0x44;
                    ENTRY(packet)->l[1] = 0x42;
                    packet = (Triangles *) (ENTRY(packet) + 1);
                    ENTRY(packet)->l[0] = found | 0x302EC00000008000LL;
                    ENTRY(packet)->l[1] = 0x512;
                    packet = (Triangles *) (ENTRY(packet) + 1);
                    packet = (Triangles *) (ENTRY(packet) + found * 3);
                }
                scale *= 1.15f;
            }
        }
    }
    frame_memory_end(packet);
}
