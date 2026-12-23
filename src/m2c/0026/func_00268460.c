#include "common.h"
#include "m2c_macros.h"

void func_00268460(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2E0) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0;
}
