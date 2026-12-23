#include "common.h"
#include "m2c_macros.h"

s32 func_0011F3B0(s32);
s32 func_0011F4B0(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E7080[];

void func_0011F760(s32 arg0, s128 arg1, s128 arg2, s128 arg3) {
    u8 sp[0x100];

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    M2C_FIELD(sp, s128 *, 0x10) = arg2;
    M2C_FIELD(sp, s128 *, 0x20) = arg3;
    func_001FEEB8(arg0, (s32) (void *)D_004E7080, (s32) sp, (s32) func_0011F3B0, (s32) func_0011F4B0, 0);
}
