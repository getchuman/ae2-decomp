#include "common.h"
#include "m2c_macros.h"

s128 body_place(s32 arg0) {
    return M2C_FIELD(arg0, s128 *, 0x2A0);
}
