#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_001B9AE8(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        mat_copy_rows(arg0 + 0x40, arg1);
        if (M2C_FIELD(arg0, s8 *, 0) == 1) {
            M2C_FIELD(arg0, s8 *, 0) = 3;
        }
    }
}
