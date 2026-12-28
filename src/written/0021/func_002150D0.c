#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"

s32 func_001B79C0(s32);
void func_00214D78(s32);
void func_002153B8(s32, s32);
s32 func_00222010(s32);
void func_00223480(s32, ...);
s32 func_00342F38(s128);

extern M2C_UNK D_00513FD0[];
extern M2C_UNK D_00513FE0[];

void func_002150D0(s32 arg0) {
    /* Matching device: clamp in f0 and retain the pointer returned in v0. */
    register f32 temp_f0 __asm__("$f0");
    s32 temp_s0;
    s32 temp_v0;
    register s32 temp_v0_2 __asm__("$2");
    s32 temp_v0_3;
    s32 temp_v1_2;

    temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x48);
    switch (temp_v0_3) {
    case 0x64:
        temp_s0 = func_00222010(M2C_FIELD(arg0, s32 *, 0x40));
        temp_v0 = func_00342F38(M2C_FIELD((void *)D_00513FD0, s128 *, 0));
        M2C_FIELD(arg0, f32 *, 0x50) = 0.0f;
        M2C_FIELD(temp_s0, s32 *, 0x40) = temp_v0;
        temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x24);
        switch (temp_v1_2) {
        case 0:
            func_001B79C0(0x31F5);
            break;
        case 1:
            func_001B79C0(0x31F6);
            break;
        case 2:
            func_001B79C0(0x31F7);
            break;
        case 3:
            func_001B79C0(0x31F8);
            break;
        case 4:
            func_001B79C0(0x31F9);
            break;
        }
        func_002153B8(arg0, 0x67);
        return;
    case 0x67:
        temp_v0_2 = func_00222010(M2C_FIELD(arg0, s32 *, 0x40));
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x50) + 1.0f;
        M2C_FIELD(arg0, f32 *, 0x50) = temp_f0;
        temp_f0 = float_clamp(temp_f0, 0.0f, 28.0f);
        M2C_FIELD(arg0, f32 *, 0x50) = temp_f0;
        M2C_FIELD(temp_v0_2, f32 *, 0x48) = temp_f0;
        if (M2C_FIELD(arg0, s32 *, 0x4C) == 1) {
            func_00214D78(arg0);
        }
        if ((0x39 - (M2C_FIELD(arg0, s32 *, 0x24) * 0xA)) < M2C_FIELD(arg0, s32 *, 0x4C)) {
            func_002153B8(arg0, 0x69);
        }
        return;
    case 0x69:
        temp_v0_2 = func_00222010(M2C_FIELD(arg0, s32 *, 0x40));
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x50) + 1.0f;
        M2C_FIELD(arg0, f32 *, 0x50) = temp_f0;
        temp_f0 = float_clamp(temp_f0, 0.0f, 28.0f);
        M2C_FIELD(arg0, f32 *, 0x50) = temp_f0;
        M2C_FIELD(temp_v0_2, f32 *, 0x48) = temp_f0;
        func_00223480((s32) (void *)D_00513FE0);
        if (M2C_FIELD(arg0, s32 *, 0x4C) >= 6) {
            M2C_FIELD(arg0, s32 *, 0x54) = 1;
        }
        break;
    }
}
