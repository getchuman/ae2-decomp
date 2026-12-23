#include "common.h"
#include "m2c_macros.h"

void func_00228B40(s32);
s32 func_00249F10(s32);

void func_00216380(s32 arg0) {
    s32 temp_s0;

    if ((M2C_FIELD(arg0, s32 *, 8) == 0x64) && (M2C_FIELD(arg0, s32 *, 0xC) >= 0x3D)) {
        temp_s0 = arg0 + 0x2A0;
        M2C_FIELD(arg0, s32 *, 0x260) = 1;
        if (func_00249F10(temp_s0) != 0) {
            func_00228B40(temp_s0);
        }
    }
}
