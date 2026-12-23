#include "common.h"
#include "m2c_macros.h"

s32 func_001168D8(s32);
s32 func_00116930(s32, s32);
s32 func_001171E0(s32);
s32 func_00117230(s32);
void func_001FEE88(s32, s32);
void func_001FEE98(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6A40[];

void func_00117280(s32 arg0, s32 arg1) {
    u8 sp[0x100];
    s32 temp_v0;

    M2C_FIELD(sp, s32 *, 0x0) = arg1;
    temp_v0 = func_001FEEB8(arg0, (s32) (void *)D_004E6A40, (s32) sp, (s32) func_001168D8, (s32) func_00116930, 0);
    func_001FEE88(temp_v0, (s32) func_001171E0);
    func_001FEE98(temp_v0, (s32) func_00117230);
}
