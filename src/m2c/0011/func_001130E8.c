#include "common.h"
#include "m2c_macros.h"

s32 func_00112B08(s32);
s32 func_00112BC8(s32, s32);
s32 func_00113048(s32);
void func_001FEE88(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6700[];

void func_001130E8(s32 arg0, s128 arg1, s128 arg2) {
    u8 sp[0x100];

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    M2C_FIELD(sp, s128 *, 0x10) = arg2;
    func_001FEE88(func_001FEEB8(arg0, (s32) (void *)D_004E6700, (s32) sp, (s32) func_00112B08, (s32) func_00112BC8, 0), (s32) func_00113048);
}
