#include "common.h"
#include "m2c_macros.h"

s32 func_001DA978(s32);
s32 func_002702D8(s32, s32, s32, f32);

void func_00361DF0(s32 arg0) {
    func_002702D8(-2, 3, func_001DA978(M2C_FIELD(arg0, s32 *, 0x7214)), 120.0f);
}
