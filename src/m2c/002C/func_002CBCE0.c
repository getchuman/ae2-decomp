#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s32);
void func_00272058(f32, f32, f32, s32);
s32 func_002812C0(s128, s128, s128, f32);
void func_0029BC90(s32, s32, s32, f32);
void func_002B3F00(s32, s32);
s32 func_002C3258(s32);
void func_002C3AA8(s32);
void func_002C5DE0(s32, s32, s32, s32, s32, f32);
extern M2C_UNK D_004D5E10[];
extern M2C_UNK D_0051FF80[];

void func_002CBCE0(s32 arg0) {
    s32 temp_s0;

    temp_s0 = func_002C3258(0);
    func_002C3AA8(0);
    func_002C5DE0(arg0, (s32) (void *)D_004D5E10, 0, 1, 0, 1.0f);
    func_0029BC90(temp_s0, 0xEA, 0, 1.0f);
    func_00272058(0.8f, 10.0f, 0.0f, 0xD);
    func_002B3F00(temp_s0, 0x10);
    func_002812C0(M2C_FIELD((void *)D_0051FF80, s128 *, 0), M2C_FIELD(temp_s0, s128 *, 0x8A0), 0, 1.0f);
    func_001B79C0(0x21B7);
}
