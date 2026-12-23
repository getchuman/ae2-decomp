#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0022FE70();
M2C_UNK func_00230120();
M2C_UNK func_00230628();

void func_00230360(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) (M2C_FIELD(arg0, f32 *, 0x14) + 1.0f);
    func_0022FE70(arg0);
    func_00230120(arg0);
    func_00230628(arg0);
}
