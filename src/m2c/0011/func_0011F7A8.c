#include "common.h"
#include "m2c_macros.h"

s32 func_001FE678();
s32 func_001FEE50();
M2C_UNK func_00208630(s32, f32);
extern f32 D_0052CDAC;

s32 func_0011F7A8(s32 arg0) {
    func_00208630(func_001FE678(func_001FEE50(arg0)), D_0052CDAC);
    return 1;
}
