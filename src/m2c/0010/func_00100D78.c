#include "common.h"
#include "m2c_macros.h"

s32 func_001009B8(s32);
s32 func_00100BC8(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00533FA0[];

void func_00100D78(s32 arg0, s128 arg1, s32 arg2) {
    u8 sp[0x100];

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    M2C_FIELD(sp, s32 *, 0x10) = arg2;
    func_001FEEB8(arg0, (s32) (void *)D_00533FA0, (s32) sp, (s32) func_001009B8, (s32) func_00100BC8, 0);
}
