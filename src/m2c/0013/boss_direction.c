#include "common.h"
#include "m2c_macros.h"

s128 boss_direction(s32 arg0) {
    return M2C_FIELD(arg0, s128 *, 0x20);
}
