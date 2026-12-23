#include "common.h"
#include "m2c_macros.h"

extern s32 D_00534570;

void func_001E77C0(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x200) = (s32) D_00534570;
}
