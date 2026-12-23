#include "common.h"
#include "m2c_macros.h"

u8 func_00392E14(s32, s64, s32);

void func_0037FC00(void *arg0, s32 arg1, u32 arg2) {
    s32 value3;
    s32 value2;
    s32 value1;
    s32 temp_v1;

    value3 = M2C_FIELD(arg0, s32 *, 0x2C);
    value2 = value3;
    func_00392E14(value2, arg1, arg2);
    value1 = M2C_FIELD(arg0, s32 *, 0x2C);
    temp_v1 = value1 + arg2;
    M2C_FIELD(arg0, s32 *, 0x38) = temp_v1;
    M2C_FIELD(arg0, s32 *, 0x34) = temp_v1;
}
