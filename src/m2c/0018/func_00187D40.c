#include "common.h"
#include "m2c_macros.h"

s32 func_00187878(s32);
s32 func_00394C30(s32, s32);
extern M2C_UNK D_004F7CD8[];

s32 func_00187D40(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_00394C30(arg0, (s32) (void *)D_004F7CD8);
    if (temp_v0 != 0) {
        return func_00187878(temp_v0 + 9);
    }
    return -1;
}
