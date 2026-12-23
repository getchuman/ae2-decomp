#include "common.h"
#include "m2c_macros.h"

s32 func_00388590(s32 arg0) {
    s8 *temp_v1;

    temp_v1 = M2C_FIELD(arg0, s8 **, 0x10);
    return (s32) ((s8 *)temp_v1 + (*temp_v1 == 0x40));
}
