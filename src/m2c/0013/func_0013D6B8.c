#include "common.h"
#include "m2c_macros.h"

s32 func_0013D718(s32, s128);

void func_0013D6B8(s32 arg0, s128 arg1, f32 fparg0) {
    s32 temp_v0;

    temp_v0 = func_0013D718(arg0, arg1);
    if (temp_v0 != 0) {
        M2C_FIELD(temp_v0, f32 *, 0x50) = fparg0;
    }
}
