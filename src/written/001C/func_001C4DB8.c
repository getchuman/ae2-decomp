#include "vu0_clip.h"
#include "vu0.h"
#include "float_minmax.h"
#include "gs_packet.h"

/* The structures of the curves follow func_0018D370 and func_001C4A90. The names are guesses. */
typedef struct {
    f32 time;
    s128 value;
    s128 slope;
} VectorKey;

typedef struct {
    s32 smooth;
    s32 count;
    s32 unk8;
    VectorKey *keys;
} VectorCurve;

typedef struct {
    u16 count, length;
    s32 steps;
    s32 unk8;
    s8 hidden;
    union {
        s128 v;
        s32 w[4];
    } colors[2];
    VectorKey edges[2][16];
} Trail;

typedef struct {
    VecUnion position, texture, color;
} Corner;

#define CORNERS ((Corner *) 0x70001000)
#define ENTRY(packet) ((GsEntry *) (packet))

s128 func_003533D0(s32);
void func_0018D120(VectorCurve *);
s128 func_0018D370(VectorCurve *, f32);

extern Trail D_0054A980[];

/* The ends come first, so that they are set before the value is worked out. */
static inline f32 clamp_to(f32 low, f32 high, f32 x) {
    return float_clamp(x, low, high);
}

/* The rows one at a time, not in one statement as in vu0_set_matrix. */
static inline void matrix_load(s128 *matrix) {
    __asm__ volatile("lqc2 $vf17,%0" : : "m"(matrix[0]));
    __asm__ volatile("lqc2 $vf18,%0" : : "m"(matrix[1]));
    __asm__ volatile("lqc2 $vf19,%0" : : "m"(matrix[2]));
    __asm__ volatile("lqc2 $vf20,%0" : : "m"(matrix[3]));
}

/* Draws the trails: each is a band between two curves, and it fades towards its start. */
void func_001C4DB8(void) {
    VectorCurve first, second;
    Corner *corners = CORNERS;
    s128 *matrix = (s128 *) 0x70003210;
    s32 i, j;
    Entry *list = func_00352DE8(1);
    Triangles *packet = func_0034A510();

    for (i = 0; i < 8; i++) {
        Trail *trail = &D_0054A980[i];

        if (trail->count >= 2 && trail->hidden == 0) {
            first.smooth = 1;
            first.count = trail->count;
            first.unk8 = 0;
            first.keys = trail->edges[0];
            func_0018D120(&first);
            second.smooth = 1;
            second.count = trail->count;
            second.unk8 = 0;
            second.keys = trail->edges[1];
            func_0018D120(&second);
            mat_identity(matrix);
            matrix_load(matrix);
            vu0_set_view();
            corners[0].position.v = trail->edges[0][0].value;
            corners[3].position.v = trail->edges[1][0].value;
            corners[0].color.v = trail->colors[0].v;
            corners[3].color.v = trail->colors[1].v;
            corners[0].texture.v = vec_set(0.0f, 0.0f, 1.0f, 0.0f);
            corners[3].texture.v = vec_set(0.0f, 1.0f, 1.0f, 0.0f);
            for (j = 0; j < trail->count * trail->steps; j++) {
                s32 last = trail->length * trail->steps - 1;
                f32 t = clamp_to(0.0f, 1.0f, (f32) j / last);
                s128 a = func_0018D370(&first, t);
                s128 b = func_0018D370(&second, t);
                f32 u;
                s128 texture;
                Value *to, *from;
                Value *data, *place;
                s32 k;

                corners[1].position.v = a;
                corners[2].position.v = vec_add_xyz(vec_scale_xyz(a, 1.0f - t), vec_scale_xyz(b, t));
                corners[1].color.v = vec_with_word_w(trail->colors[0].v, trail->colors[0].w[3] * t);
                corners[2].color.v = vec_with_word_w(trail->colors[1].v, trail->colors[1].w[3] * t);
                u = (f32) (j + 1) / last;
                CORNERS[2].texture.f[0] = u;
                CORNERS[1].texture.f[0] = u;
                place = (Value *) CORNERS;
                data = VU0_VALUE(0);
                data->q = vec_words(4, 0, 0, 0);
                data = VU0_VALUE(0x10);
                for (k = 0; k < 4; k++) {
                    s128 a = place[0].q;
                    s128 b = place[1].q;
                    s128 c = place[2].q;

                    quad_set_two(data, a, b);
                    quad_set(&data[2], c);
                    place += 3;
                    data += 3;
                }
                __asm__ volatile("qmtc2 $0,$vf9");
                __asm__ volatile("sync");
                __asm__ volatile("vnop\n\tvcallms 0x0");
                texture = func_003533D0(-1);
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
                    ENTRY(packet)->l[0] = 0x51001;
                    ENTRY(packet)->l[1] = 0x47;
                    packet = (Triangles *) (ENTRY(packet) + 1);
                    ENTRY(packet)->l[0] = 0x48;
                    ENTRY(packet)->l[1] = 0x42;
                    packet = (Triangles *) (ENTRY(packet) + 1);
                    ENTRY(packet)->l[0] = found | 0x3026C00000008000LL;
                    ENTRY(packet)->l[1] = 0x512;
                    packet = (Triangles *) (ENTRY(packet) + 1);
                    packet = (Triangles *) (ENTRY(packet) + found * 3);
                }
                corners[0].position.v = corners[1].position.v;
                corners[3].position.v = corners[2].position.v;
                corners[0].color.v = corners[1].color.v;
                corners[3].color.v = corners[2].color.v;
                corners[0].texture.v = corners[1].texture.v;
                corners[3].texture.v = corners[2].texture.v;
            }
        }
    }
    func_0034A520(packet);
}
