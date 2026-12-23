#include "common.h"
#include "m2c_macros.h"

s32 func_001210E0(s32);
s32 func_00121160(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_005340A0[];

void func_00121318(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 sp[0x100];

    M2C_FIELD(sp, s32 *, 0x0) = arg1;
    M2C_FIELD(sp, s32 *, 0x4) = arg2;
    M2C_FIELD(sp, s32 *, 0x8) = arg3;
    M2C_FIELD(sp, s32 *, 0xC) = arg4;
    func_001FEEB8(arg0, (s32) (void *)D_005340A0, (s32) sp, (s32) func_001210E0, (s32) func_00121160, 0);
}
