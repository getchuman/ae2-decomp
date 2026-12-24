#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s32);
void func_00272058(f32, f32, s32, f32);
s32 func_002812C0(s128, s128, s128, f32);
void func_0029BC90(s32, s32, s32, f32);
s32 func_002C3258(s32);
void func_002C3AA8(s32);
void func_002C9260(s32);
extern M2C_UNK D_0051FEA0[];
extern M2C_UNK D_0051FEB0[];

void func_002C84F8(s32 arg0) {
    f32 temp_f20;
    s32 temp_s0;
    temp_s0 = func_002C3258(0);
    func_002C3AA8(0);
    temp_f20 = 1.2f;
    func_002812C0(M2C_FIELD((void *)D_0051FEA0, s128 *, 0), M2C_FIELD(temp_s0, s128 *, 0x8A0), 0, temp_f20);
    func_002812C0(M2C_FIELD((void *)D_0051FEB0, s128 *, 0), M2C_FIELD(temp_s0, s128 *, 0x8A0), 0, temp_f20);
    func_00272058(0.5f, 8.25f, 0xF, 1.2999999523162842f);
    func_0029BC90(temp_s0, 0xE4, 0, 1.0f);
    M2C_FIELD(temp_s0, f32 *, 0x534) = (f32) 0.45f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x28) = 0;
    func_001B79C0(0x35);
    func_001B79C0(0x44);
    func_002C9260(arg0);
}
