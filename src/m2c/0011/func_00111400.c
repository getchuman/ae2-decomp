#include "common.h"
#include "m2c_macros.h"

s32 func_00110DF0(s32);
s32 func_00110EB0(s32, s32);
void func_00111240(s32);
s32 func_00111278(s32);
void func_001FEE88(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E64C8[];

void func_00111400(s32 arg0, s128 arg1, s128 arg2) {
    u8 sp[0x100];

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    M2C_FIELD(sp, s128 *, 0x10) = arg2;
    func_001FEE88(func_001FEEB8(arg0, (s32) (void *)D_004E64C8, (s32) sp, (s32) func_00110DF0, (s32) func_00110EB0, (s32) func_00111240), (s32) func_00111278);
}
