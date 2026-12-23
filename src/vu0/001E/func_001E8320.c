#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_001C6028(s128, s128, s64, s32, f32);
s128 func_00207D78(s32);
s32 func_002087A8(s32);

void func_001E8320(s32 arg0, s32 arg1) {
    s128 temp_s0;

    temp_s0 = mat_apply(func_002087A8(M2C_FIELD(arg1, s32 *, 0x90)), vec_unit_w());
    func_001C6028(temp_s0, func_00207D78(M2C_FIELD(arg1, s32 *, 0x88)), M2C_FIELD(arg1, s64 *, 0x70), 0x17, M2C_FIELD(M2C_FIELD(arg1, void **, 0), f32 *, 0x50) * 0.25f);
}
