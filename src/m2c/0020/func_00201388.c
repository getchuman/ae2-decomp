#include "common.h"
#include "m2c_macros.h"

extern s32 D_005365EC;

void func_00201388(s32 arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_v0 != 0) {
        func_00201388(temp_v0);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) D_005365EC;
    D_005365EC = arg0;
}
