#include "common.h"
#include "m2c_macros.h"

s128 motion_name(s32);

s128 func_00208468(s32 arg0) {
    return motion_name(M2C_FIELD(arg0, s32 *, 0x2E4));
}
