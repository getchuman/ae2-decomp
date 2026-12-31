#include "common.h"
#include "m2c_macros.h"

s32 func_00139C38(void *, s128, f32);

s32 func_0013E748(void *arg0, s128 way) {
    return func_00139C38(arg0 + 0x2A0, way, M2C_FIELD(arg0, f32 *, 0x3CC));
}
