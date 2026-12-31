#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
s32 func_001B79C0(s32);
void func_001B7AF0(s32);
s32 func_00281290(s128, s128);
s32 func_002816E0(s32, s32, s32, s32, s128);
s128 func_00299FE8(s128, s128, f32);
s32 func_0029BBC8(s32, s32);
void func_0029BC90(s32, s32, f32, s32);
void func_002B3700(s32, f32);
void func_002C2720(s32);

extern s32 D_003B20E4[];
extern M2C_UNK D_004D5310[];
extern M2C_UNK D_0051FAA0[];
extern f32 D_00535940;

void func_002C2240(s32 arg0) {
    f32 scale;
    f32 top;
    f32 margin;
    f32 speed;
    f32 distance;
    f32 factor;
    f32 extent;

    if (M2C_MEMBER(arg0, s32 *, 0x510) == 0x9C) {
        M2C_MEMBER(arg0, f32 *, 0x8F0) *= 0.92f;
        M2C_MEMBER(arg0, f32 *, 0x8F8) *= 0.92f;
        M2C_MEMBER(arg0, f32 *, 0x570) *= 0.6f;
        M2C_MEMBER(arg0, f32 *, 0x578) *= 0.6f;
        M2C_MEMBER(arg0, f32 *, 0x530) = 0.4f;
        if (M2C_MEMBER(arg0, f32 *, 0x524) >= 4.0f) {
            scale = 1.0f;
            if (M2C_MEMBER(arg0, s32 *, 0x97C) != 0) {
                scale = 0.4f;
            }
            func_002B3700(arg0, (random_unit() * 1.3f * scale) + scale);
            func_002B3700(arg0, ((random_unit() * 1.3f) + 1.0f) * scale);
            func_0029BC90(arg0, 0x9D, 1.0f, 6);
            M2C_MEMBER(arg0, s32 *, 0x97C) = 11;
            M2C_MEMBER(arg0, VecUnion *, 0x8F0).v = (s128) 0;
            M2C_MEMBER(arg0, f32 *, 0x9A4) = M2C_MEMBER(arg0, f32 *, 0x3D4);
            func_0029BBC8(arg0, 0x19);
            func_001B7AF0(M2C_MEMBER(arg0, s32 *, 0x1058));
            M2C_MEMBER(arg0, s32 *, 0x1058) = -1;
            M2C_MEMBER(arg0, s32 *, 0x1058) = func_001B79C0(0x861);
        }
        return;
    }
    switch (M2C_MEMBER(arg0, s32 *, 0x97C)) {
    case 0xB:
        top = M2C_MEMBER(arg0, f32 *, 0xEE4) + M2C_MEMBER(arg0, f32 *, 0x400);
        margin = M2C_MEMBER(arg0, s32 *, 0x980) == 2 ? 10.0f : M2C_MEMBER(arg0, s32 *, 0x980) == 3 ? 5.9999996f : 10.9999991f;
        M2C_MEMBER(arg0, VecUnion *, 0x9A0).v = func_00299FE8(M2C_MEMBER(arg0, VecUnion *, 0x9A0).v, vec_scale(M2C_MEMBER((void *)D_004D5310, VecUnion *, 0).v, M2C_MEMBER(arg0, f32 *, 0x3E8)), M2C_MEMBER(arg0, f32 *, 0x3E4));
        if (D_00535940 == 0.0f) {
            M2C_MEMBER(arg0, f32 *, 0x9A0) *= 0.96f;
            M2C_MEMBER(arg0, f32 *, 0x9A8) *= 0.96f;
        }
        M2C_MEMBER(arg0, VecUnion *, 0x8F0).v = M2C_MEMBER(arg0, VecUnion *, 0x9A0).v;
        if (top - margin < M2C_MEMBER(arg0, f32 *, 0x8A4) + M2C_MEMBER(arg0, f32 *, 0x9A4) || M2C_MEMBER(arg0, s8 *, 0x987) != 0) {
            func_002C2720(arg0);
        } else {
            M2C_MEMBER(arg0, f32 *, 0x9A4) -= M2C_MEMBER(arg0, f32 *, 0x3D8);
        }
        if (top < M2C_MEMBER(arg0, f32 *, 0x8A4) + M2C_MEMBER(arg0, f32 *, 0x8F4)) {
            M2C_MEMBER(arg0, f32 *, 0x8A4) = top;
            M2C_MEMBER(arg0, f32 *, 0x8F4) = 0.0f;
        }
        func_0029BBC8(arg0, 0x19);
        break;
    case 0xD:
        if (M2C_MEMBER(arg0, s32 *, 0x980) == 0) {
            speed = M2C_MEMBER(arg0, f32 *, 0x3EC);
        } else if (M2C_MEMBER(arg0, s32 *, 0x980) == 2) {
            speed = M2C_MEMBER(arg0, f32 *, 0x3F0);
        } else {
            speed = M2C_MEMBER(arg0, f32 *, 0x3F4);
        }
        M2C_MEMBER(arg0, f32 *, 0x9A4) -= M2C_MEMBER(arg0, f32 *, 0x3DC);
        M2C_MEMBER(arg0, f32 *, 0x9A4) = float_max(M2C_MEMBER(arg0, f32 *, 0x9A4), -0.4f);
        M2C_MEMBER(arg0, VecUnion *, 0x9A0).v = func_00299FE8(M2C_MEMBER(arg0, VecUnion *, 0x9A0).v, vec_scale(M2C_MEMBER((void *)D_004D5310, VecUnion *, 0).v, M2C_MEMBER(arg0, f32 *, 0x3F8)), speed);
        if (D_00535940 == 0.0f) {
            M2C_MEMBER(arg0, f32 *, 0x9A0) *= 0.96f;
            M2C_MEMBER(arg0, f32 *, 0x9A8) *= 0.96f;
        }
        M2C_MEMBER(arg0, VecUnion *, 0x8F0).v = M2C_MEMBER(arg0, VecUnion *, 0x9A0).v;
        extent = 180.0f;
        distance = vec_x(vec_length(vec_sub(vec_with_word_y(vec_add(M2C_MEMBER(arg0, VecUnion *, 0x8A0).v, M2C_MEMBER(arg0, VecUnion *, 0x9A0).v), 0), vec_with_word_y(M2C_MEMBER(arg0, VecUnion *, 0xEE0).v, 0))));
        extent -= 1.9999999f; /* matching device: two steps, the game subtracts at run time */
        if (extent * 0.75f < distance) {
            factor = float_clamp(2.0f * ((extent - distance) / (extent * 0.25f)), 0.3f, 1.0f);
            M2C_MEMBER(arg0, f32 *, 0x8F0) = M2C_MEMBER(arg0, f32 *, 0x9A0) * factor;
            M2C_MEMBER(arg0, f32 *, 0x8F8) = M2C_MEMBER(arg0, f32 *, 0x9A8) * factor;
        }
        M2C_MEMBER(arg0, f32 *, 0x9D0) = M2C_MEMBER(arg0, f32 *, 0x8A4);
        func_0029BBC8(arg0, 0x1A);
        break;
    }
    if ((M2C_MEMBER(arg0, s32 *, 0x97C) == 0xB || M2C_MEMBER(arg0, s32 *, 0x97C) == 0xD) && !(D_003B20E4[0] & 0x1F)) {
        func_002816E0(func_00281290(M2C_MEMBER((void *)D_0051FAA0, VecUnion *, 0).v, (s128) 0), arg0 + 0xBB0, 0, 0, vec_only_y(1.9999999f));
    }
}
