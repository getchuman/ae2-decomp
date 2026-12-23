#include "common.h"
#include "m2c_macros.h"

s32 func_00383EA0(u32, s32, s32);

void func_00386FB0(s32 arg0) {
    s32 value2;
    s32 temp_v0;
    s64 value3;

    value2 = func_00383EA0(arg0, 0, 4);
    M2C_FIELD(arg0, s32 *, 0x34) = value2;
    temp_v0 = func_00383EA0(arg0, 0, 4);
    value3 = (M2C_FIELD(arg0, s64 *, 0x68));
    M2C_FIELD(arg0, s32 *, 0x40) = temp_v0;
    M2C_FIELD(arg0, s64 *, 0x68) = (s64) (value3 + 8);
    M2C_FIELD(arg0, u32 *, 0x38) = 1;
    M2C_FIELD(arg0, s32 *, 0x2C) = 1;
    M2C_FIELD(arg0, u32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    *(f32 *)temp_v0 = 0;
    *(f32 *)M2C_FIELD(arg0, s32 *, 0x34) = 0;
}
