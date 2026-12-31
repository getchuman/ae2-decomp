#include "common.h"
#include "m2c_macros.h"

s32 move_path_is_end(s32 arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC) & 1;
}
