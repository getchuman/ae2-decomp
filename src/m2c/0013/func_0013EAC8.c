#include "common.h"
#include "m2c_macros.h"

s128 func_0017CAC8(s128, f32);
extern f32 D_0052CFC0;
extern f32 D_0052CFC4;

void func_0013EAC8(s32 arg0, f32 fparg0) {
    M2C_FIELD(arg0, s128 *, 0x50) = func_0017CAC8(M2C_FIELD(arg0, s128 *, 0x50), fparg0 * D_0052CFC0 * D_0052CFC4);
}
