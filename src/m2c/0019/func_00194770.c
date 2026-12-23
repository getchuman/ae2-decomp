#include "common.h"
#include "m2c_macros.h"

s32 func_00195048(s128);

s32 func_00194770(s128 arg0) {
    return (s32) M2C_FIELD(M2C_FIELD(func_00195048(arg0), void **, 8), u8 *, 0x18);
}
