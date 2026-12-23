#include "common.h"
#include "m2c_macros.h"

s32 func_00334DB0(s32);

s32 func_00334D80(void *arg0) {
    u32 value3;
    u32 value2;
    s32 value1;
    value3 = M2C_FIELD(arg0, u32 *, 0x20);
    value2 = value3;
    if (value2 != 0) {
        return 2;
    }
    value1 = (s32) arg0;
    return func_00334DB0(value1);
    return 2;
}
