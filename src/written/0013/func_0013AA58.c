#include "common.h"
#include "mmi.h"
#include "vu0.h"

s128 func_0017C3B0(s128, s128);
s128 func_0017C778(void);
s32 func_0013A940(s32, s128, s128, f32);

void func_0013AA58(s32 arg0, s128 pos, f32 distance, f32 width, s32 unused) {
    /* Matching device: preserve the width across both calls and the original distance in f1. */
    register f32 length __asm__("$f21") = width;
    s128 dir = func_0017C3B0(pos, func_0017C778());
    register f32 far __asm__("$f1") = distance;

    distance -= length;
    if (distance < 0.0f) {
        distance = 0.0f;
    }
    func_0013A940(arg0, vec_add(pos, vec_scale(dir, distance)), vec_add(pos, vec_scale(dir, far)), 1.0f);
}
