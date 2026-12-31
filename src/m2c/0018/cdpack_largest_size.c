#include "common.h"
#include "m2c_macros.h"

s32 cdpack_head(s32);

s32 cdpack_largest_size(s32 arg0) {
    return ((u32) (M2C_FIELD(cdpack_head(arg0), s32 *, 0x14) + 0x7FF) >> 0xB) << 0xB;
}
