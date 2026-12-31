#include "common.h"
#include "mmi.h"
#include "gs_packet.h"
#include "vu0.h"
#include "game.h"
#include "version.h"

/* The size of the picture and the buffers it is kept in. The names are guesses. */
typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
} Pool;

typedef struct {
    f32 unk0;
    f32 unk4;
    f32 width;
    f32 height;
} View;

typedef struct {
    s128 unk0[4];
    s128 camera[4]; /* 0x40  its last row is the position */
} Cameras;

extern Pool D_005E7F90[];
extern View D_003DD270[];
extern Cameras D_003DD300[];
extern s32 D_00535F20;
extern s32 D_00535F24;
GsEntry *packet_open_direct(s32);
void packet_close(GsEntry *, s32);
void func_001C8ED8(f32);
s32 func_0034AD70(s128 plane, s128 direction, s128 origin);

/* a * p + b */
static inline s128 scale_and_move(VecUnion *a, VecUnion *b, VecUnion *p) {
    s128 r;

    __asm__ volatile("lqc2 $vf2,%0" : : "m"(a->v));
    __asm__ volatile("lqc2 $vf3,%0" : : "m"(b->v));
    __asm__ volatile("lqc2 $vf1,%0" : : "m"(p->v));
    __asm__ volatile("vmula.xyzw ACC,$vf2,$vf1");
    __asm__ volatile("vmaddw.xyzw $vf1,$vf3,$vf0w");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return r;
}

/* func_001C8ED8 leaves cosine and sine in $vf1. */
static inline f32 cosine(f32 angle) {
    s128 r;

    func_001C8ED8(angle);
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return low_float(r);
}

static inline f32 sine(f32 angle) {
    s128 r;

    func_001C8ED8(angle);
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return low_float(prot3w(r));
}

/* Follows func_0034AD70, which leaves its results in $vf4-$vf7: the z of $vf7. */
f32 func_0034AD48(void) {
    s128 v;

    __asm__ volatile("qmfc2 %0,$vf7" : "=r"(v));
    return low_float(prot3w(pcpyud_a0(v)));
}

/* Follows func_0034AD70, which leaves its results in $vf4-$vf7: $vf6. */
s128 func_0034AD68(void) {
    s128 v;

    __asm__ volatile("qmfc2 %0,$vf6" : "=r"(v));
    return v;
}

/* Draws the picture again in a strip of 113 lines, moved like waves where the view meets the plane y = 0: strongest near the eye. */
void func_0034AE28(s32 blend) {
    GsEntry *p;
    s32 i;

    p = packet_open_direct(0x11);
    p->l[0] = 0x1000000000008005LL;
    p->l[1] = 0xE;
    p++;
    p->l[0] = 0x154;
    p->l[1] = 0;
    p++;
    p->l[0] = ((s64) D_005E7F90->unk8 << 20) | (u32) (D_005E7F90->unk0 << 5) | 0x1E0010000LL;
    p->l[1] = 6;
    p++;
    p->l[0] = 5;
    p->l[1] = 8;
    p++;
    if (blend == 0) {
        p->l[0] = 0x8000000054LL;
    } else {
        p->l[0] = 0x8000000064LL;
    }
    p->l[1] = 0x42;
    p++;
    if (blend == 0) {
        p->l[0] = 0x31001;
    } else {
        p->l[0] = 0x35001;
    }
    p->l[1] = 0x47;
    packet_close(p + 1, 1);

    p = packet_open_direct(0x11);
    p->l[0] = (0x6400000000008000LL | (SCREEN_HEIGHT / 4 + 1));
    p->l[1] = 0x513513;
    p++;
    {
        VecUnion scale = (VecUnion) { f: { D_003DD270->width * 2.0f * 0.001953125f, -D_003DD270->height * 2.0f * EUROPE(0.0022321428f, 0.001953125f), 0.0f, 0.0f } };
        VecUnion move = (VecUnion) { f: { -D_003DD270->width, D_003DD270->height, -1.0f, 1.0f } };
        VecUnion plane = { f: { 0.0f, 1.0f, 0.0f, 0.0f } };
        f32 range = 500.0f;

        for (i = 0; i <= SCREEN_HEIGHT / 2; i += 2) {
            VecUnion way;
            VecUnion hit;
            s64 grey = 0x80808080LL;
            s64 v = i * 2048 / (SCREEN_HEIGHT / 2);
            f32 strength;
            s32 du;
            s32 dv;
            s64 y;
            s64 u;

            way.f[0] = 0.0f;
            way.f[1] = i;
            way.v = scale_and_move(&scale, &move, &way);
            way.v = mat_apply(D_003DD300->camera, way.v);
            way.v = vec_normalize(vec_sub(way.v, D_003DD300->camera[3]));
            strength = 0.0f;
            if (func_0034AD70(plane.v, way.v, D_003DD300->camera[3])) {
                f32 distance;

                strength = 1.0f;
                hit.v = func_0034AD68();
                distance = func_0034AD48();
                if (!(distance > range)) {
                    strength = range - distance;
                }
                strength /= range;
            }
            du = (sine((D_00535F20 % 360) * 3.1415926f * 2.0f * 0.0027777778f + way.f[1] * 32.0f * 3.1415926f) + 1.0f) * 8.0f * strength;
            u = du;
            dv = (cosine((D_00535F24 % 360) * 3.1415926f * 2.0f * 0.0027777778f + way.f[1] * 54.0f * 3.1415926f) + 1.0f) * 32.0f * strength;
            y = (SCREEN_TOP / 16 + i * 2) << 20;
            p[0].l[1] = grey;
            p[0].l[0] = ((v + dv) << 16) | u;
            p[1].l[0] = y | 0xFFFFFFFF00007000LL;
            p[1].l[1] = ((v + dv) << 16) | ((s64) du + 0x1000);
            p[2].l[0] = grey;
            p[2].l[1] = y | 0xFFFFFFFF00009000LL;
            p += 3;
        }
    }
    if (D_003B20A0.pause == 0) {
        D_00535F20 += 6;
        D_00535F24 += 3;
    }
    packet_close(p, 1);
}
