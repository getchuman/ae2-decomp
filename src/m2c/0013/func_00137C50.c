#include "common.h"
#include "m2c_macros.h"

void func_001B7AF0(s32);

void func_00137C50(s32 arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA8);
    if (temp_v0 >= 0) {
        func_001B7AF0(temp_v0);
    }
    M2C_FIELD(arg0, s32 *, 0xA8) = -1;
}
