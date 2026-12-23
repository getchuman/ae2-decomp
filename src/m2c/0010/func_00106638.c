#include "common.h"
#include "m2c_macros.h"

s32 func_00105F70(s32);
s32 func_00105FF8(s32, s32);
void func_00106480(s32);
void func_00106590(s32);
void func_001FEE78(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00534008[];

void func_00106638(s32 arg0, s32 arg1) {
    u8 sp[0x100];

    M2C_FIELD(sp, s32 *, 0x0) = arg1;
    func_001FEE78(func_001FEEB8(arg0, (s32) (void *)D_00534008, (s32) sp, (s32) func_00105F70, (s32) func_00105FF8, (s32) func_00106480), (s32) func_00106590);
}
