#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "m2c_macros.h"

void func_001C2D48(s32 arg0) {
    M2C_FIELD(arg0, s128 *, 0x80) = pcpyud_a0(vec_unit_w());
    M2C_FIELD(arg0, s32 *, 0x58) = 1;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
}
