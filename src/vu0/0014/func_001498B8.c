#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_0013E848(s32, s128);
f32 func_00367970(f32);
f32 func_00367A48(f32);

void func_001498B8(s32 arg0) {
    f32 temp_f20;
    f32 temp_f21;

    temp_f20 = (f32) M2C_FIELD(arg0, s32 *, 0x74C) / (100.0f / M2C_FIELD(arg0, f32 *, 0x750));
    temp_f21 = func_00367A48(temp_f20) * M2C_FIELD(arg0, f32 *, 0x754);
    func_0013E848(arg0, vec_normalize(vec_set(temp_f21, 1.0f, func_00367970(temp_f20) * M2C_FIELD(arg0, f32 *, 0x754), 0.0f)));
    M2C_FIELD(arg0, s32 *, 0x74C) = (s32) (M2C_FIELD(arg0, s32 *, 0x74C) + 1);
}
