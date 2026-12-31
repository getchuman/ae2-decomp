#include "common.h"
#include "m2c_macros.h"

f32 body_motion_speed(s32 arg0) {
    return M2C_FIELD(arg0, f32 *, 0x2E8);
}
