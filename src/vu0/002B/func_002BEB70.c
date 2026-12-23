#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_002B3D88(s32, s32);

s32 func_002BEB70(void *arg0) {
    s128 value1;
    s128 temp_v0;

    value1 = M2C_FIELD(arg0, s128 *, 0x8F0);
    temp_v0 = value1;
    M2C_FIELD(arg0, s128 *, 0x9A0) = vec_with_y(temp_v0, 0.0f);
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    M2C_FIELD(arg0, s32 *, 0x960) = 0;
    M2C_FIELD(arg0, s32 *, 0x95C) = 0;
    M2C_FIELD(arg0, s8 *, 0x56B) = 0;
    func_002B3D88(arg0, 2);
}
