#include "common.h"
#include "m2c_macros.h"

s32 func_00384560(s32, s32);
s32 func_003848D8(s32, s32, s32);
void func_0038D878(s32, s32, s32);
extern M2C_UNK D_0052A7E8[];

void func_00384968(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = func_003848D8(arg0, arg1, arg2);
    if (temp_v0 > 0) {
        func_0038D878(arg0, (s32) (void *)D_0052A7E8, arg1 + 0x1C);
        return;
    }
    if (temp_v0 == -1) {
        M2C_FIELD(arg2, s32 *, 4) = func_00384560(M2C_FIELD(arg0, s32 *, 0x14), arg1);
    }
}
