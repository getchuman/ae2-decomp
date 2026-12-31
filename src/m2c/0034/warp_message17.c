#include "common.h"
#include "m2c_macros.h"

s128 warp_message17(s32 arg0, s32 arg1, s128 arg2) {
    M2C_FIELD(arg1, s32 *, 0x360) = 0x63;
    return 0;
}
