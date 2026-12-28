#ifndef ANIM_TRACK_H
#define ANIM_TRACK_H
#include "common.h"
#include "mmi.h"

typedef struct {
    s128 name;
    u8 unk10;
    s8 parent;
    s8 id;
    u8 pad13[5];
    f32 scale[3], rotation[3], translation[3];
    s32 stride, flags, offset;
    u8 pad48[8];
} Track;

typedef struct {
    u8 pad[8];
    s32 count;
    s32 frameCount;
    Track tracks[0];
} Clip;

typedef struct {
    u8 pad[0x10];
    s32 frames;
    Clip *clip;
    u8 pad18[0x28];
} Animation;

typedef struct {
    u8 pad[0x40];
    s32 index;
    s32 unk44;
    f32 time;
    u8 pad4C[0x14];
    s32 otherIndex;
    f32 otherTime, weight;
} Player;

typedef struct {
    VecUnion rotation, translation, scale, pad;
} Pose;

extern Animation *D_00536720;
s128 func_001B2928(s128);
s128 func_001B2A78(s128, s128, f32);

static inline void radians(VecUnion *a, VecUnion *b) {
    /* Matching device: forward the first result to func_001B2928 in a0. */
    register s128 first __asm__("$4");
    __asm__ volatile("qmtc2 %0,$vf3" : : "r"(0.017453291f));
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a->v));
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b->v));
    __asm__ volatile("vmulx.xyzw $vf1,$vf1,$vf3x");
    __asm__ volatile("vmulx.xyzw $vf2,$vf2,$vf3x");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(first));
    a->v = first;
    __asm__ volatile("qmfc2 %0,$vf2" : "=r"(b->v));
}

static inline void blend_translation(VecUnion *a, VecUnion *b, f32 u, f32 t) {
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a->v));
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(b->v));
    __asm__ volatile("qmtc2 %0,$vf3" : : "r"(u));
    __asm__ volatile("qmtc2 %0,$vf4" : : "r"(t));
    __asm__ volatile("vmove.w $vf5,$vf0");
    __asm__ volatile("vmulax.xyzw ACC,$vf1,$vf3x");
    __asm__ volatile("vmaddx.xyz $vf5,$vf2,$vf4x");
}

#endif
