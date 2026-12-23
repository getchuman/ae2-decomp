#include "common.h"
#include "m2c_macros.h"

s32 func_00381960(s32, s32);
void func_003930B8(s32, ...);
extern M2C_UNK D_0052AA28[];
extern M2C_UNK D_0052AA38[];

s32 func_00386CE8(s32 arg0) {
    s32 var_v0;

    var_v0 = func_00381960(arg0, 1);
    if (var_v0 == 0) {
        var_v0 = (s32) (void *)D_0052AA28;
    }
    func_003930B8((s32) (void *)D_0052AA38, var_v0);
    return 0;
}
