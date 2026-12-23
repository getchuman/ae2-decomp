#include "common.h"
#include "m2c_macros.h"

s32 func_00114920(s32);
s32 func_001149E8(s32, s32);
void func_00114EF0(void);
s32 func_00114F08(s32);
void func_001FEE88(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E68B0[];

void func_00115180(s32 arg0, s32 arg1) {
    u8 sp[0x100];

    M2C_FIELD(sp, s32 *, 0x0) = arg1;
    func_001FEE88(func_001FEEB8(arg0, (s32) (void *)D_004E68B0, (s32) sp, (s32) func_00114920, (s32) func_001149E8, (s32) func_00114EF0), (s32) func_00114F08);
}
