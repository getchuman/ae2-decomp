#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00280FA0();

void func_001B1EF0(void *arg0) {
    s32 temp_v0;

    if (M2C_FIELD(arg0, s32 *, 0) == 8) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x6C);
        if (temp_v0 != 0) {
            func_00280FA0(temp_v0);
            M2C_FIELD(arg0, s32 *, 0x6C) = 0;
        }
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
}
