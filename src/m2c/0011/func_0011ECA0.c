#include "common.h"
#include "m2c_macros.h"

s32 func_0011EA48(s32);
s32 func_0011EAC8(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6FF0[];

void func_0011ECA0(s32 arg0, s32 arg1) {
    u8 sp[0x100];

    M2C_FIELD(sp, s32 *, 0x0) = arg1;
    func_001FEEB8(arg0, (s32) (void *)D_004E6FF0, (s32) sp, (s32) func_0011EA48, (s32) func_0011EAC8, 0);
}
