#include "common.h"
#include "m2c_macros.h"

extern f32 D_0052CF40;
extern f32 D_0052CF44;

void func_0013B5D0(s32 arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0x880) = (f32) (fparg0 * D_0052CF40 * D_0052CF44);
}
