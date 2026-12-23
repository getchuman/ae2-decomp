#include "common.h"
#include "m2c_macros.h"

s32 func_00387518(s32, s32);

s32 func_00387558(s32 arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_00387518(arg0, arg1);
    if (M2C_FIELD(temp_v0, s32 *, 0x18) == 0) {
        M2C_FIELD(temp_v0, s32 *, 0x18) = 2;
    }
    return (s32) temp_v0;
}
