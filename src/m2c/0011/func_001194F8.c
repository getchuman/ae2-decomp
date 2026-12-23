#include "common.h"

s32 func_001FE678(s32);
s32 func_001FEE50(s32);
s32 func_00208480(s32, s128);
extern s128 D_004E6BD0[];

s32 func_001194F8(s32 arg0) {
    func_00208480(func_001FE678(func_001FEE50(arg0)), D_004E6BD0[0]);
    return 1;
}
