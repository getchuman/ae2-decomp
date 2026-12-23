#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_00201338(s32, s32);
extern M2C_UNK D_005127A0[];

s32 func_00201AD8(s32 arg0, s128 arg1) {
    f32 temp_f0;
    s128 temp_a0;
    s32 temp_v0;

    temp_v0 = func_00201338(M2C_FIELD(arg0, s32 *, 4), 0);
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    temp_a0 = mat_apply((void *)D_005127A0, arg1);
    temp_f0 = low_float(prot3w(arg1));
    M2C_FIELD(temp_v0, s128 *, 0x10) = temp_a0;
    M2C_FIELD(temp_v0, s128 *, 0) = temp_a0;
    M2C_FIELD(temp_v0, f32 *, 0x24) = temp_f0;
    M2C_FIELD(temp_v0, f32 *, 0x20) = temp_f0;
    return temp_v0;
}
