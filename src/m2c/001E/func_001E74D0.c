#include "common.h"
#include "m2c_macros.h"

void func_001E74D0(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x204) = (s32) (M2C_FIELD(arg0, s32 *, 0x204) & ~arg1);
}
