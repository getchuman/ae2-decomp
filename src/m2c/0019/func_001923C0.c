#include "common.h"
#include "m2c_macros.h"

void func_001923C0(s32 arg0, s128 arg1) {
    if (arg0 != 0) {
        M2C_FIELD(arg0, s128 *, 0x10) = arg1;
    }
}
