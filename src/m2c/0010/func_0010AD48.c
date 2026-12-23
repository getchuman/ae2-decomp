#include "common.h"
#include "m2c_macros.h"

s32 func_0010A5C8(s32);
s32 func_0010A730(s32, s32);
s32 func_0010AB28(s32);
s32 func_0010ACB0(s32);
void func_001FEE88(s32, s32);
void func_001FEE90(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E5F20[];

void func_0010AD48(s32 arg0, s128 arg1, s128 arg2, s128 arg3, s32 arg4) {
    u8 sp[0x100];
    s32 temp_v0;

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    M2C_FIELD(sp, s128 *, 0x10) = arg2;
    M2C_FIELD(sp, s128 *, 0x20) = arg3;
    M2C_FIELD(sp, s32 *, 0x30) = arg4;
    temp_v0 = func_001FEEB8(arg0, (s32) (void *)D_004E5F20, (s32) sp, (s32) func_0010A5C8, (s32) func_0010A730, 0);
    func_001FEE88(temp_v0, (s32) func_0010AB28);
    func_001FEE90(temp_v0, (s32) func_0010ACB0);
}
