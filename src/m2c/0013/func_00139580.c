#include "common.h"
#include "m2c_macros.h"

s128 func_0017CAC8(s128, f32);
extern f32 D_0052CF00;
extern f32 D_0052CF04;

void func_00139580(s32 arg0, f32 fparg0) {
    M2C_FIELD(arg0, s128 *, 0x20) = func_0017CAC8(M2C_FIELD(arg0, s128 *, 0x20), fparg0 * D_0052CF00 * D_0052CF04);
}
