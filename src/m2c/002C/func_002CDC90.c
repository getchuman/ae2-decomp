#include "common.h"
#include "m2c_macros.h"

void func_00272058(s32, f32, f32, f32);
s32 func_002812C0(s128, s128, s128, f32);
void func_0029BC90(s32, s32, s32, f32);
s32 func_002C3258(s32);
void func_002C3AA8(s32);
void func_002C5DE0(s32, s32, s32, s32, s32, f32);
extern M2C_UNK D_004D5E80[];
extern M2C_UNK D_00520020[];

void func_002CDC90(s32 arg0) {
    s32 temp_v0;

    func_002C3AA8(0);
    temp_v0 = func_002C3258(0);
    func_0029BC90(temp_v0, 0xEB, 4, 0.25f);
    func_002812C0(M2C_FIELD((void *)D_00520020, s128 *, 0), M2C_FIELD(temp_v0, s128 *, 0x8A0), 0, 1.0f);
    func_002C5DE0(arg0, (s32) (void *)D_004D5E80, 1, 1, 0, 1.0f);
    func_00272058(8, 0.8f, 10.0f, 0.0f);
    M2C_FIELD(arg0, s8 *, 0x55E) = 0;
}
