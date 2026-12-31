#include "common.h"
#include "m2c_macros.h"

s128 object_direction(s32 arg0) {
    return M2C_FIELD(arg0, s128 *, 0x40);
}
