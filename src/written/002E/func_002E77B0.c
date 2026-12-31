#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"

s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
s32 func_002E65B0(s32);
void func_002E75B0(s32, s32, s32);
void func_002EA278(s32, s32);
void func_002EA358(s32);
void func_002EA360(s32, s32);
void func_002EA3B0(s32);
void func_002F9508(void);
void func_0031AAD0(void);
f32 angle_wrap_turn(f32);

extern M2C_UNK D_00521720[];
extern M2C_UNK D_00521730[];

s32 func_002E77B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 state = M2C_MEMBER(arg3, s32 *, 0x34);
    s32 direction = M2C_MEMBER(arg0, u32 *, 8);
    f32 speed = 0.0f;
    s128 delta;

    switch (state) {
    case 0:
        func_002F9508();
        func_0031AAD0();
        func_002E75B0(arg0, arg1, arg2);
        func_002EA358(arg1);
        M2C_MEMBER(arg1, f32 *, 0xCC) = 0.0f;
        M2C_MEMBER(arg0, s32 *, 0x80) = 0;
        M2C_MEMBER(arg3, s32 *, 0x34) = 1;
        break;
    case 1:
        func_002EA360(arg0, arg1);
        if (M2C_MEMBER(arg0, s32 *, 0x38) & 0x400) {
            M2C_MEMBER(arg0, s32 *, 0x80) = state;
        }
        if (func_002E65B0(arg0) == 0) {
            M2C_MEMBER(arg0, u32 *, 0x80) = state;
        }
        if (M2C_MEMBER(arg0, s32 *, 0x80) == 0 && M2C_MEMBER(arg0, f32 *, 0x58) != 0.0f) {
            speed = M2C_MEMBER(arg0, f32 *, 0x58) - 0.15f * M2C_MEMBER(arg1, f32 *, 0xCC) * 0.5f;
            if (speed > 0.0f) {
                delta = vec_mul(M2C_MEMBER(arg1, s128 *, 0xB0), vec_set(speed, 0.0f, speed, 1.0f));
                M2C_MEMBER(arg1, s128 *, 0x70) = vec_add(M2C_MEMBER(arg1, s128 *, 0x70), delta);
                if (0.0f >= M2C_MEMBER(arg1, f32 *, 0x84) && !((s32) D_003B20A0.frame & 1)) {
                    if (random_below(2) != 0) {
                        effect_make(M2C_MEMBER(D_00521720, s128 *, 0), M2C_MEMBER(arg1, s128 *, 0x80));
                    }
                    effect_make_turned(M2C_MEMBER(D_00521730, s128 *, 0), M2C_MEMBER(arg1, s128 *, 0x80), 0, 0.6f);
                }
            } else {
                M2C_MEMBER(arg0, f32 *, 0x58) = 0.0f;
            }
        }
        func_002EA3B0(arg1);
        M2C_MEMBER(arg1, f32 *, 0xCC) = 1.0f + M2C_MEMBER(arg1, f32 *, 0xCC);
        if (M2C_MEMBER(arg2, f32 *, 0x24) == M2C_MEMBER(arg2, f32 *, 0x2C) && speed <= 0.0f) {
            s32 mask;

            M2C_MEMBER(arg2, s32 *, 8) &= ~3;
            mask = ~0x10;
            M2C_MEMBER(arg0, s32 *, 0x34) = (M2C_MEMBER(arg0, s32 *, 0x34) | 0x20) & mask & ~0xC;
            M2C_MEMBER(arg2, s32 *, 0x10) &= 0xFFFEFFFF;
            if (direction == 0) {
                M2C_MEMBER(arg0, f32 *, 0xC) = angle_wrap_turn(1.5707963f);
            } else {
                M2C_MEMBER(arg0, f32 *, 0xC) = angle_wrap_turn(-1.5707963f);
            }
            func_002EA278(arg0, arg3);
        }
        break;
    }
    return 0;
}
