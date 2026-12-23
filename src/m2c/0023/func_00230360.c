#include "common.h"
#include "m2c_macros.h"

void func_0022FE70(s32);
void func_00230120(s32);
void func_00230628(s32);

void func_00230360(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) (M2C_FIELD(arg0, f32 *, 0x14) + 1.0f);
    func_0022FE70(arg0);
    func_00230120(arg0);
    func_00230628(arg0);
}
