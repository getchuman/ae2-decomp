#include "common.h"
#include "m2c_macros.h"

s32 func_00201318(s32, s32, s32);

s32 func_00201648(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_00201318(M2C_FIELD(arg0, s32 *, 0xC), 0, 0);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_v0;
    return temp_v0;
}
