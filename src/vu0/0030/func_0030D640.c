#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "m2c_macros.h"

void func_0030D640(s32 arg0, s32 arg1) {
    M2C_FIELD(arg1, s32 *, 0x410) = 0;
    M2C_FIELD(arg1, s32 *, 0x418) = 0;
    M2C_FIELD(arg1, s32 *, 0x414) = 0;
    M2C_FIELD(arg1, s32 *, 0x3D8) = 0;
    M2C_FIELD(arg1, s128 *, 0x470) = vec_unit_w();
    M2C_FIELD(arg1, s128 *, 0x460) = pcpyud_a0(vec_unit_w());
    M2C_FIELD(arg1, s128 *, 0x480) = vec_unit_w();
}
