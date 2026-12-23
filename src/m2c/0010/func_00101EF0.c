#include "common.h"
#include "m2c_macros.h"

s32 func_00101380(s32);
s32 func_00101498(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00533FB0[];

void func_00101EF0(s32 arg0, s128 arg1, s128 arg2, s32 arg3, s32 arg4) {
    u8 sp[0x100];

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    M2C_FIELD(sp, s128 *, 0x10) = arg2;
    M2C_FIELD(sp, s32 *, 0x20) = arg3;
    M2C_FIELD(sp, s32 *, 0x24) = arg4;
    func_001FEEB8(arg0, (s32) (void *)D_00533FB0, (s32) sp, (s32) func_00101380, (s32) func_00101498, 0);
}
