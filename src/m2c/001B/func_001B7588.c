#include "common.h"
#include "m2c_macros.h"

s32 func_001B7588(s32 arg0) {
    return (s32) ((u32) ~M2C_FIELD(arg0, s32 *, 0x344) >> 0x1F);
}
