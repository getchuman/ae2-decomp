#include "common.h"
#include "m2c_macros.h"

s32 func_00115598(s32);
s32 func_00115660(s32, s32);
void func_00115910(s32);
void func_00115970(s32);
s32 func_00115B50(s32);
void func_001FEE78(s32, s32);
void func_001FEE88(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6980[];

void func_00115BB0(s32 arg0, s128 arg1) {
    u8 sp[0x100];
    s32 temp_v0;

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    temp_v0 = func_001FEEB8(arg0, (s32) (void *)D_004E6980, (s32) sp, (s32) func_00115598, (s32) func_00115660, (s32) func_00115910);
    func_001FEE78(temp_v0, (s32) func_00115970);
    func_001FEE88(temp_v0, (s32) func_00115B50);
}
