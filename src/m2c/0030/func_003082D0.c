#include "common.h"
#include "m2c_macros.h"

s128 func_003082D0(s32 arg0, s32 arg1) {
    return *(s128 *)((arg1 << 5) + M2C_FIELD(arg0, s32 *, 0xA60));
}
