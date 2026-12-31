#include "common.h"
#include "m2c_macros.h"

s32 cdpack_head(s32);

s32 cdpack_count(s32 arg0) {
    return M2C_FIELD(cdpack_head(arg0), s32 *, 0x10);
}
