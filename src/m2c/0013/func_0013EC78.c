#include "common.h"
#include "m2c_macros.h"

void func_00280FA0(s32);
s32 func_00281730(s32, s32, s32, s32);

void func_0013EC78(s32 arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x3D0);
    if (temp_v0 != 0) {
        func_00281730(temp_v0, 1, 1, 1);
        func_00280FA0(M2C_FIELD(arg0, s32 *, 0x3D0));
        M2C_FIELD(arg0, s32 *, 0x3D0) = 0;
    }
}
