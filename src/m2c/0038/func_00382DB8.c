#include "common.h"
#include "m2c_macros.h"

s32 func_00384FC0(s32, s32);
s32 func_00389250(s32, s32);
void func_00389620(s32, s32, s32);

void func_00382DB8(s32 arg0, s32 arg1) {
    s32 var_v0;

    if (M2C_FIELD(arg1, s32 *, 4) != 0) {
        var_v0 = func_00389250(arg0, M2C_FIELD(arg1, s32 *, 0));
    } else {
        var_v0 = func_00384FC0(arg0, M2C_FIELD(arg1, s32 *, 0));
    }
    func_00389620(arg0, var_v0, 0);
}
