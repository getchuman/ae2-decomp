#include "common.h"
#include "m2c_macros.h"

void func_0013EC60(s32 arg0, f32 fparg0) {
    if (M2C_FIELD(arg0, s32 *, 0x3D0) != 0) {
        M2C_FIELD(arg0, f32 *, 0x400) = fparg0;
    }
}
