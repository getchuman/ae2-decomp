#include "common.h"
#include "m2c_macros.h"

void func_00280FA0(s32);

void func_00148FE8(s32 arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x550);
    if (temp_v0 != 0) {
        func_00280FA0(temp_v0);
        M2C_FIELD(arg0, s32 *, 0x550) = 0;
    }
}
