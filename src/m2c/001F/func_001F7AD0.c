#include "common.h"
#include "m2c_macros.h"

s16 func_002C3208(void);
s128 func_002C3370(void);

s128 func_001F7AD0(s32 arg0) {
    s128 value2;
    s32 value1;
    value1 = func_002C3208();
    if (arg0 == value1) {
        return func_002C3370();
    }
    value2 = M2C_FIELD(arg0, s128 *, 0x10);
    return value2;
}
