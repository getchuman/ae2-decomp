#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

void func_00264510(s32, s32);

void func_00264520(s32 arg0, s32 arg1) {
    s128 temp_v0;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    func_00264510(arg0, 0x64);
    temp_v0 = vec_unit_w();
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s128 *, 0x10) = temp_v0;
    M2C_FIELD(arg0, s128 *, 0x20) = temp_v0;
}
