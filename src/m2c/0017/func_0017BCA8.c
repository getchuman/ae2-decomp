#include "common.h"
#include "m2c_macros.h"

s32 func_0017E9F8();
void *func_001DA910();

void func_0017BCA8(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_0017E9F8(arg0);
    if (temp_v0 != 0) {
        M2C_FIELD(func_001DA910(temp_v0, 0), s32 *, 0x76C) = 1;
    }
}
