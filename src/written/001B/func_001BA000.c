#include "vu0_clip.h"
#include "gs_packet.h"

/* The names are guesses. */
/* One side: whether it faces the viewer, and the place and the size of its corners. */
typedef struct {
    s32 front;
    s32 address;
    s32 size;
} Face;

s32 frame_memory_left(void);
void texture_use(s32);
s32 packet_open_direct(s32);
s32 packet_wait_next(void);
void packet_close(s32, s32);

extern s128 D_003EC0B0[];
extern s32 D_003EC130[][4];
extern s128 D_003EC190[];
extern f32 D_00534EC8;
extern s32 D_00536458[2];

/* Copies the positions of the corners that are left, without the other values; returns their number. */
static inline s32 positions_copy(Value *to) {
    s32 offset, found, i;
    Value *from;

    vu0_join();
    vu0_status();
    offset = VU0_VALUE(8)->w * 16;
    found = VU0_VALUE(offset)->w;
    from = (Value *) ((s32) VU0_VALUE(0x10) + offset);
    for (i = 0; i < found; i++) {
        quad_set(to, from[2].q);
        from += 3;
        to++;
    }
    return found;
}

/* The same with all three values of a corner. */
static inline s32 corners_copy(Value *to) {
    s32 offset, found, i;
    Value *from;

    vu0_join();
    vu0_status();
    offset = VU0_VALUE(8)->w * 16;
    found = VU0_VALUE(offset)->w;
    from = (Value *) ((s32) VU0_VALUE(0x10) + offset);
    for (i = 0; i < found; i++) {
        s128 a = from[0].q;
        s128 b = from[1].q;
        s128 c = from[2].q;

        quad_set_two(to, a, b);
        quad_set(&to[2], c);
        from += 3;
        to += 3;
    }
    return found;
}

/* Above 0 when the last side faces the viewer. */
static inline f32 vu0_front(void) {
    s128 r;

    __asm__ volatile("vcallms 0x988");
    __asm__ volatile("qmfc2.i %0,$vf1" : "=r"(r));
    r = pcpyud_a0(r);
    return low_float(r);
}

/* Puts a list of corners that was made before into the chain. */
#define FACE_CALL(face)                 \
    p = (GsEntry *) packet_wait_next();    \
    p->h[0] = (face).size;              \
    p->w[1] = (face).address;           \
    p->b[0xB] = 0;                      \
    p->b[0xF] = 0x50;                   \
    p->h[6] = (face).size

/* Draws a box as a volume: first the sides that face the viewer, twice with other tests, then the sides
   that face away (not when the viewer is inside), and at last a square over the whole screen. */
void func_001BA000(s128 *matrix, s32 brightness, s32 kind, s32 inside) {
    Face faces[6];
    GsEntry *p;
    s32 i;
    s128 color;
    s32 found;

    if ((u32) frame_memory_left() < 0x400) {
        return;
    }
    brightness = brightness * D_00534EC8;
    vu0_set_matrix(matrix);
    for (i = 0; i < 6; i++) {
        GsEntry *packet;
        s128 *data, *points;
        s32 (*index)[4];

        long_set(VU0_VALUE(0), 4);
        points = D_003EC0B0;
        index = D_003EC130;
        data = (s128 *) VU0_DATA;
        data[1] = points[index[i][0]];
        data[4] = points[index[i][1]];
        data[7] = points[index[i][2]];
        data[10] = points[index[i][3]];
        __asm__ volatile("qmtc2 $0,$vf9");
        __asm__ volatile("sync");
        __asm__ volatile("vnop\n\tvcallms 0x0");
        vu0_join();
        __asm__ volatile("sync\n\tvnop\n\tvcallms 0x1B8");
        packet = (GsEntry *) frame_memory_begin();
        found = positions_copy((Value *) (packet + 1));
        packet->l[0] = found | 0x1022C00000008000LL;
        packet->l[1] = 5;
        faces[i].size = found + 1;
        faces[i].front = vu0_front() > 0.0f;
        faces[i].address = PHYSICAL(packet);
        frame_memory_end((Triangles *) (packet + found + 1));
    }
    p = (GsEntry *) packet_open_direct(0x13);
    p[0].l[0] = 0x1000000000008003LL;
    p[0].l[1] = 0xE;
    p[1].l[0] = 0x80000000LL;
    p[1].l[1] = 1;
    p[2].l[0] = 0x31001;
    p[2].l[1] = 0x47;
    p[3].l[0] = 0x60;
    p[3].l[1] = 0x42;
    packet_close((s32) (p + 4), 1);
    for (i = 0; i < 6; i++) {
        if (faces[i].front) {
            FACE_CALL(faces[i]);
        }
    }
    p = (GsEntry *) packet_open_direct(0x13);
    p[0].l[0] = 0x1000000000008003LL;
    p[0].l[1] = 0xE;
    p[1].l[0] = 0;
    p[1].l[1] = 1;
    p[2].l[0] = 0x51001;
    p[2].l[1] = 0x47;
    p[3].l[0] = 0x60;
    p[3].l[1] = 0x42;
    packet_close((s32) (p + 4), 1);
    for (i = 0; i < 6; i++) {
        if (faces[i].front) {
            FACE_CALL(faces[i]);
        }
    }
    p = (GsEntry *) packet_open_direct(0x13);
    p[0].l[0] = 0x1000000000008003LL;
    p[0].l[1] = 0xE;
    p[1].l[0] = 0x80000000LL;
    p[1].l[1] = 1;
    p[2].l[0] = 0x51001;
    p[2].l[1] = 0x47;
    p[3].l[0] = 0x60;
    p[3].l[1] = 0x42;
    packet_close((s32) (p + 4), 1);
    if (!inside) {
        for (i = 0; i < 6; i++) {
            if (!faces[i].front) {
                FACE_CALL(faces[i]);
            }
        }
    }
    color = vec_words(0x80, 0x80, 0x80, brightness);
    {
        s128 *data = (s128 *) VU0_DATA;

        long_set(VU0_VALUE(0), 4);
        data[1] = D_003EC190[0];
        data[2] = D_003EC190[1];
        data[3] = color;
        data[4] = D_003EC190[2];
        data[5] = D_003EC190[3];
        data[6] = color;
        data[7] = D_003EC190[4];
        data[8] = D_003EC190[5];
        data[9] = color;
        data[10] = D_003EC190[6];
        data[11] = D_003EC190[7];
        data[12] = color;
        __asm__ volatile("qmtc2 $0,$vf9");
        __asm__ volatile("sync");
        __asm__ volatile("vnop\n\tvcallms 0x0");
        vu0_join();
        __asm__ volatile("sync\n\tvnop\n\tvcallms 0x1B8");
    }
    texture_use(D_00536458[kind]);
    p = (GsEntry *) packet_open_direct(0x13);
    p[0].l[0] = 0x1000000000008002LL;
    p[0].l[1] = 0xE;
    p[1].l[0] = 0x35001;
    p[1].l[1] = 0x47;
    p[2].l[0] = 0x46;
    p[2].l[1] = 0x42;
    packet_close((s32) (p + 3), 1);
    p = (GsEntry *) packet_open_direct(0x13);
    found = corners_copy((Value *) (p + 1));
    p->l[0] = found | 0x302AC00000008000LL;
    p->l[1] = 0x512;
    packet_close((s32) (p + found * 3 + 1), 1);
}
