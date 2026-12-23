#include "common.h"
#include "m2c_macros.h"

s128 func_0017CAC8(s128, f32);

void func_00139580(s32 arg0, f32 fparg0) {
    M2C_FIELD(arg0, s128 *, 0x20) = func_0017CAC8(M2C_FIELD(arg0, s128 *, 0x20), fparg0 * 3.1415926f * 0.0055555553f);
}
