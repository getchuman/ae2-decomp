#include "common.h"
#include "mmi.h"

/* The names are guesses. The vectors are unions: the game reads the counts anew after every vector it writes. */
typedef struct {
    VecUnion unk0;
    VecUnion value;
} Key;

typedef struct {
    s32 time;
    Key *keys;
} Frame;

typedef struct {
    u8 unk0[0x18];
    s32 countA;
    s32 unk1C;
    s32 countB;
    u8 unk24[0xC];
    s32 countC;
    VecUnion *fallback;
    u8 unk38[0x10];
    Frame *a;
    u8 unk4C[8];
    Frame *b;
    s32 blendC;
    s32 unk5C;
    Frame *c;
    s32 unk64;
    VecUnion *outA;
    s32 unk6C;
    VecUnion *outB;
    s32 unk74;
    VecUnion *outC;
} Track;

/* The value between two keys, by the weights in vf1. */
static inline void blend(VecUnion *to, VecUnion *left, VecUnion *right) {
    __asm__ volatile("lqc2 $vf3,%0" : : "m"(*left));
    __asm__ volatile("lqc2 $vf4,%0" : : "m"(*right));
    __asm__ volatile("vmulaw.xyzw ACC,$vf3,$vf1w");
    __asm__ volatile("vmaddx.xyzw $vf2,$vf4,$vf1x");
    __asm__ volatile("sqc2 $vf2,%0" : "=m"(*to));
}

/* The same for keys of whole numbers. */
static inline void blend_fixed(VecUnion *to, VecUnion *left, VecUnion *right) {
    __asm__ volatile("lqc2 $vf3,%0" : : "m"(*left));
    __asm__ volatile("lqc2 $vf4,%0" : : "m"(*right));
    __asm__ volatile("vitof0.xyzw $vf3,$vf3");
    __asm__ volatile("vitof0.xyzw $vf4,$vf4");
    __asm__ volatile("vmulaw.xyzw ACC,$vf3,$vf1w");
    __asm__ volatile("vmaddx.xyzw $vf2,$vf4,$vf1x");
    __asm__ volatile("vftoi0.xyzw $vf2,$vf2");
    __asm__ volatile("sqc2 $vf2,%0" : "=m"(*to));
}

void func_00347470(Track *track, f32 time) {
    s32 frame = (s32) time;
    s32 next = frame + 1;
    Frame *a = track->a;
    VecUnion *out = track->outA;
    Frame *b = track->b;
    Frame *c = track->c;
    Key *left, *right;
    s32 i;

    time -= (f32) frame;
    left = a[frame].keys;
    right = a[next].keys;
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(time));
    __asm__ volatile("vsubx.w $vf1,$vf0,$vf1x");
    for (i = 0; i < track->countA; i++) {
        blend(&out[i], &left[i].value, &right[i].value);
    }
    left = b[frame].keys;
    right = b[next].keys;
    out = track->outB;
    for (i = 0; i < track->countB; i++) {
        blend(&out[i], &left[i].value, &right[i].value);
    }
    out = track->outC;
    if (track->blendC > 0) {
        left = c[frame].keys;
        right = c[next].keys;
        for (i = 0; i < track->countC; i++) {
            blend_fixed(&out[i], &left[i].value, &right[i].value);
        }
    } else {
        VecUnion *from = track->fallback;

        for (i = 0; i < track->countC; i++) {
            out[i].v = from[i].v;
        }
    }
}
