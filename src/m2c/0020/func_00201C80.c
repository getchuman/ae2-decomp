#include "common.h"
#include "m2c_macros.h"

void func_00201C80(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + 1);
}
