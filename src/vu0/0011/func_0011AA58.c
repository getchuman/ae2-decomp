#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

s32 func_001DA6F8(s32);
s128 func_001DA898(s32);
extern M2C_UNK D_004E6CF0[];

s128 func_0011AA58(s32 arg0) {
    return mat_apply((void *)D_004E6CF0, func_001DA898(func_001DA6F8(arg0)));
}
