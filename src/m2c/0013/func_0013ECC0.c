#include "common.h"
#include "m2c_macros.h"

void func_00280FD8(s32);

void func_0013ECC0(s32 arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x3D0);
    if (temp_v0 != 0) {
        func_00280FD8(temp_v0);
        M2C_FIELD(arg0, s32 *, 0x3D0) = 0;
    }
}
