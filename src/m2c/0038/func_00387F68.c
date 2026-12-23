#include "common.h"
#include "m2c_macros.h"

s32 func_00387518(s32, s32);
s32 func_00387758(s32, s32);

s32 func_00387F68(s32 arg0, s32 arg1) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0x44);
    return func_00387758(temp_s0, func_00387518(arg0, arg1));
}
