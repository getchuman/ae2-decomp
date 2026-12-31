#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001B79C0(s32);
void func_00272058(f32, f32, f32, s32);
void func_0029BDD8(s32, s32, s32, s32, f32);
void func_002B3700(s32, f32);
void func_002B39A8(s32, f32, f32, f32);
void func_002B3D88(s32, s32);
void func_002B3F00(s32, s32);

void func_002ADA78(s32 arg0) {
    func_0029BDD8(arg0, 0x7D, 1, 2, 0.6f);
    M2C_FIELD(arg0, s128 *, 0x9A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    M2C_FIELD(arg0, s32 *, 0x964) = 0;
    M2C_FIELD(arg0, s32 *, 0x960) = 0;
    M2C_FIELD(arg0, s32 *, 0x95C) = 0;
    M2C_FIELD(arg0, s8 *, 0x56B) = 0;
    func_001B79C0(0x1C5);
    func_001B79C0(0x30);
    func_002B3D88(arg0, 3);
    func_002B3F00(arg0, 0xF);
    func_00272058(1.0f, 15.0f, 3.2f, 0x18);
    /* The original computes this vector but never stores it. */
    (void) vec_add(M2C_FIELD(arg0, s128 *, 0x8A0), vec_set(0.0f, 0.0f, 2.9999998f, 0.0f));
    func_002B39A8(arg0, 1.0f, 1.0f, 1.0f);
    func_002B39A8(arg0, 1.0f, 1.0f, 1.0f);
    func_002B3700(arg0, 1.0f);
}
