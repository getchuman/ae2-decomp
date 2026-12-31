#include "common.h"
#include "m2c_macros.h"

s32 videoDecSetState(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA8);
    M2C_FIELD(arg0, s32 *, 0xA8) = arg1;
    return temp_v0;
}
