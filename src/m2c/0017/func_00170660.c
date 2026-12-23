#include "common.h"
#include "m2c_macros.h"

s32 func_00170660(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1478) != 0) {
        M2C_FIELD(arg0, s32 *, 0x147C) = 4;
    }
    return 0;
}
