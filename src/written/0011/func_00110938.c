#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE58(s32) __attribute__((pure));

s32 func_00110938(s32 arg0) {
    return (M2C_FIELD(func_001FEE58(arg0), s32 *, 0x14) != 0) ? 6 : 5;
}
