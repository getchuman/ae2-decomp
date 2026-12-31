#include "common.h"
#include "version.h"
#include "vu0.h"
#include "m2c_macros.h"

s32 func_0013E748(s32, s128);

s32 bs_move_forward(s32 arg0, f32 fparg0) {
    return func_0013E748(arg0, vec_scale(M2C_FIELD(arg0, s128 *, 0x50), PER_FRAME(fparg0)));
}
