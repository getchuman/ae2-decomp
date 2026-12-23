#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_0013E848(s32, s128);
f32 func_00367970(f32);
f32 func_00367A48(f32);

void func_00169FD0(s32 arg0) {
    f32 temp_f20;
    f32 temp_f21;

    temp_f20 = (f32) M2C_FIELD(arg0, s32 *, 0x768) / (100.0f / M2C_FIELD(arg0, f32 *, 0x76C));
    temp_f21 = func_00367970(temp_f20) * M2C_FIELD(arg0, f32 *, 0x770);
    func_0013E848(arg0, vec_normalize(vec_set(temp_f21, func_00367A48(temp_f20) * M2C_FIELD(arg0, f32 *, 0x770), 0.0f, 0.0f)));
    M2C_FIELD(arg0, s32 *, 0x768) = (s32) (M2C_FIELD(arg0, s32 *, 0x768) + 1);
}
