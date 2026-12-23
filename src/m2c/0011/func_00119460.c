#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32);

s32 func_00119460(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_001FEE58(arg0);
    M2C_FIELD(temp_v0, s32 *, 0x34) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x34) | 0x100);
    return 4;
}
