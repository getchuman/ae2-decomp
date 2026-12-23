#include "common.h"
#include "m2c_macros.h"

s32 func_002012F8(s32);

s32 func_00201548(s32 arg0, s128 arg1) {
    s32 temp_a0;
    s32 temp_v0;

    temp_v0 = func_002012F8(0);
    temp_a0 = temp_v0;
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        M2C_FIELD(arg0, s32 *, 0) = temp_a0;
    } else {
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x14) = temp_a0;
    }
    M2C_FIELD(arg0, void **, 4) = (void *) temp_a0;
    *(s128 *)temp_a0 = arg1;
    return temp_v0;
}
