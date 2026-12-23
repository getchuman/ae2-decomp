#include "common.h"
#include "m2c_macros.h"

s32 func_001DAD70(s32, s32, s128, s32, s32);

s32 func_0017E9F8(s128 arg0) {
    u8 sp[0x60];
    return (func_001DAD70((s32) sp, 0x18, arg0, 0, 0) == 0) ? 0 : M2C_FIELD(sp, s32 *, 0x0);
}
