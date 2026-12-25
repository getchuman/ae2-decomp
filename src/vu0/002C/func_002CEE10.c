#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s128 func_001B79C0(s32);
void func_0029BC90(s32, s32, s32, f32);
s32 func_002C3258(s32);
void func_002C5DE0(s32, s32, s32, s32, s32, f32);
void func_002C5F90(s32, s128, f32);
void func_002CF108(s32, s32);
extern M2C_UNK D_004D5E80[];

void func_002CEE10(s32 arg0) {
    f32 temp_f1;

    M2C_FIELD(arg0, s128 *, 0x250) = vec_scale(M2C_FIELD(arg0, s128 *, 0x250), 0.9f);
    if (M2C_FIELD(arg0, f32 *, 0x208) >= 56.0f) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x30) != 0) {
            func_001B79C0(0x1A3);
            func_001B79C0(0x61);
            func_001B79C0(0x27);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x30) = 0;
        }
    }
    if ((M2C_FIELD(arg0, f32 *, 0x208) >= 70.0f) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x34) != 0)) {
        func_002CF108(arg0, 0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x34) = 0;
    }
    func_002C5F90(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s128 *, 0x20), 0.13962633f);
    if (M2C_FIELD(arg0, s8 *, 0x200) != 0) {
        func_002C5DE0(arg0, (s32) (void *)D_004D5E80, 3, 0, 5, 1.0f);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0) = -1;
        func_0029BC90(func_002C3258(0), 0xEB, 5, 0.25f);
    }
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x208);
    if ((temp_f1 >= 62.0f) && (temp_f1 < 77.0f)) {
        M2C_FIELD(arg0, f32 *, 0x584) = 10.0f;
    }
}
