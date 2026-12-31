#include "common.h"
#include "version.h"
#include "vu0.h"
#include "m2c_macros.h"

s32 func_001385B0(s32, s128);

s32 func_00139518(s32 arg0, f32 fparg0) {
    return func_001385B0(arg0, vec_scale(M2C_FIELD(arg0, s128 *, 0x20), PER_FRAME(fparg0)));
}
