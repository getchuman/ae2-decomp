#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00200270();

void func_00182570(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x8D0);
    if (temp_v0 != 0) {
        func_00200270(temp_v0);
        M2C_FIELD(arg0, s32 *, 0x8D0) = 0;
    }
}
