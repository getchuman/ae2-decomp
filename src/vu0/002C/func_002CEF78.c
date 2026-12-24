#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s128 func_001B79C0(s32);
void func_00272058(s32, f32, f32, f32);
s32 func_002812C0(s128, s128, s128, f32);
void func_0029BC90(s32, s32, s32, f32);
void func_002B3F00(s32, s32);
s32 func_002C3258(s32);
void func_002C5DE0(s32, s32, s32, s32, s32, f32);
void func_002C5F90(s32, s128, f32);
extern M2C_UNK D_004D5E80[];
extern M2C_UNK D_00520090[];

void func_002CEF78(s32 arg0) {
    M2C_FIELD(arg0, s128 *, 0x250) = vec_scale(M2C_FIELD(arg0, s128 *, 0x250), 0.9f);
    if (M2C_FIELD(arg0, f32 *, 0x208) >= 60.0f) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x38) != 0) {
            func_002812C0(M2C_FIELD((void *)D_00520090, s128 *, 0), M2C_FIELD(arg0, s128 *, 0x230), (s128) 0, 4.0f);
            func_00272058(0x20, 3.0f, 15.0f, 0.5f);
            func_001B79C0(0x1A7);
            func_001B79C0(0x1C7);
            func_001B79C0(0x72);
            func_001B79C0(0x281);
            func_002B3F00(func_002C3258(0), 0xF);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x38) = 0;
        }
    }
    if ((M2C_FIELD(arg0, f32 *, 0x208) >= 70.0f) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x3C) != 0)) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x3C) = 0;
        M2C_FIELD(arg0, f32 *, 0x584) = (f32) 73.999993f;
    }
    func_002C5F90(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s128 *, 0x20), 0.13962633f);
    if (M2C_FIELD(arg0, s8 *, 0x200) != 0) {
        func_002C5DE0(arg0, (s32) (void *)D_004D5E80, 3, 0, 5, 1.0f);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0) = -1;
        func_0029BC90(func_002C3258(0), 0xEB, 5, 0.25f);
    }
}
