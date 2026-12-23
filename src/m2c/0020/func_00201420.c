#include "common.h"
#include "m2c_macros.h"

extern s32 D_00536604;

void func_00201420(s32 arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_v0 != 0) {
        func_00201420(temp_v0);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) D_00536604;
    D_00536604 = arg0;
}
