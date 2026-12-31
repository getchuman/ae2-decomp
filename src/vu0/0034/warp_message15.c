#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

s128 warp_message15(s32 arg0, void *arg1, s128 unused) {
    f32 temp_f0;
    f32 temp_v1_2;
    temp_v1_2 = low_float(script_arg(1));
    temp_f0 = low_float(script_arg(0));
    M2C_FIELD(arg1, f32 *, 0x3E0) = temp_f0;
    M2C_FIELD(arg1, f32 *, 0x3E4) = temp_v1_2;
    M2C_FIELD(arg1, f32 *, 0x3D8) = (f32) (M2C_FIELD(arg1, f32 *, 0x3D0) * temp_f0);
    M2C_FIELD(arg1, f32 *, 0x3DC) = (f32) (M2C_FIELD(arg1, f32 *, 0x3D4) * temp_v1_2);
    return vec_normalize(M2C_FIELD(arg1, s128 *, 0x3F0));
}
