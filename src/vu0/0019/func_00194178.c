#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00195048(s128);

void func_00194178(s128 arg0, f32 fparg0) {
    if (vec_is_zero(arg0) == 0) {
        M2C_FIELD(func_00195048(arg0), f32 *, 0xA0) = fparg0;
    }
}
