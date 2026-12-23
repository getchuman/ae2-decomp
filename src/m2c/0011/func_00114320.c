#include "common.h"
#include "m2c_macros.h"

s32 func_00113960(s32);
s32 func_00113A88(s32, s32);
void func_00114178(s32);
s32 func_001141D0(s32);
void func_001FEE88(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6860[];

void func_00114320(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp[0x100];

    M2C_FIELD(sp, s32 *, 0x0) = arg1;
    M2C_FIELD(sp, s32 *, 0x4) = arg2;
    func_001FEE88(func_001FEEB8(arg0, (s32) (void *)D_004E6860, (s32) sp, (s32) func_00113960, (s32) func_00113A88, (s32) func_00114178), (s32) func_001141D0);
}
