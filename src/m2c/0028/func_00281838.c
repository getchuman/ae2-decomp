#include "common.h"
#include "m2c_macros.h"

void func_00281838(s32 arg0, s32 arg1) {
    if ((arg0 != 0) && (M2C_FIELD(arg0, s8 *, 0x54) != 0)) {
        M2C_FIELD(arg0, s32 *, 0xB4) = arg1;
    }
}
