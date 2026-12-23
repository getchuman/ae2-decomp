#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
void func_00352F20(s32);
void func_0039CDA0(s32);
extern s32 D_0053479C;

void func_00352FF8(void *arg0, s32 arg1) {
    s32 temp_s0;

    temp_s0 = ((u32) (func_001A3868(0x44000, arg1, D_0053479C) * 0x10) >> 4) | 0x20000000;
    func_0039CDA0(0);
    M2C_FIELD(arg0, s32 *, 0) = temp_s0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_s0 + 0x22000);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_s0 + 0x20000);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_s0 + 0x42000);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_00352F20((s32) arg0);
}
