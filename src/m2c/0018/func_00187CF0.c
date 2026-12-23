#include "common.h"
#include "m2c_macros.h"

s32 func_00187878(s32);
s32 func_00394C30(s32, s32);
extern M2C_UNK D_004F7CD8[];
extern s32 D_00534460;

s32 func_00187CF0(s32 arg0) {
    s32 var_v0;

    var_v0 = func_00394C30(arg0, (s32) (void *)D_004F7CD8);
    if (var_v0 == 0) {
        return var_v0;
    }
    var_v0 = D_00534460 + (func_00187878(var_v0 + 9) * 0x54);
    return var_v0;
}
