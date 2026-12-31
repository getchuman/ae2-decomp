#include "common.h"
#include "m2c_macros.h"

void plamp_delete(s32);

void func_00266760(s32 arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA0);
    if (temp_v0 != -1) {
        plamp_delete(temp_v0);
    }
}
