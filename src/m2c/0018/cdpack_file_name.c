#include "common.h"
#include "m2c_macros.h"

s32 cdpack_head(s32);

s128 cdpack_file_name(s32 arg0, s32 arg1) {
    return M2C_FIELD((cdpack_head(arg0) + (arg1 << 5)), s128 *, 0x20);
}
