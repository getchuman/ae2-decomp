#include "common.h"
#include "m2c_macros.h"

void func_0013E238(s32, s32, s128, s128, s32);
void func_0013E858(s32, f32);
void func_0013E860(s32, f32);
void func_0013E940(s32);
extern s128 D_004F6920[];
extern s128 D_004F6930[];

void func_00178C20(s32 arg0) {
    s64 temp_s0;

    temp_s0 = arg0 + 0x5E0;
    func_0013E238(temp_s0, 0, D_004F6920[0], D_004F6930[0], M2C_FIELD(arg0, s32 *, 0));
    func_0013E858(temp_s0, M2C_FIELD(arg0, f32 *, 0x10));
    func_0013E860(temp_s0, 10.0f);
    func_0013E940(temp_s0);
    M2C_FIELD(arg0, s32 *, 0xD10) = 0;
    M2C_FIELD(arg0, s32 *, 0xD14) = 0;
    M2C_FIELD(arg0, s32 *, 0xD18) = 0;
    return;
}
