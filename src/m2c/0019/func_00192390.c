#include "common.h"
#include "m2c_macros.h"

s8 func_00192390(s32 arg0, s128 arg1, s128 arg2, f32 fparg0) {
    if (0 == arg0) {
        goto block_2;
    }
    M2C_FIELD(arg0, s128 *, 0) = arg1;
    M2C_FIELD(arg0, s128 *, 0x10) = arg2;
    M2C_FIELD(arg0, f32 *, 0x20) = fparg0;
block_2:
    return;
}
