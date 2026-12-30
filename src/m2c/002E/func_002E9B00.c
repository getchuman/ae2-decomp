#include "common.h"
#include "m2c_macros.h"

f32 func_002E9AC8(f32);
f32 func_0031B928(s32, s32);

f32 func_002E9B00(void *arg0, s32 arg1) {
    return func_002E9AC8(func_0031B928(M2C_FIELD(arg0, s32 *, 0xC4), arg1));
}
