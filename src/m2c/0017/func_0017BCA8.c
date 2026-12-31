#include "common.h"
#include "m2c_macros.h"

s32 func_0017E9F8(s128);
s32 object_work(s32, s32);

void func_0017BCA8(s128 arg0) {
    s32 temp_v0;

    temp_v0 = func_0017E9F8(arg0);
    if (temp_v0 != 0) {
        M2C_FIELD(object_work(temp_v0, 0), s32 *, 0x76C) = 1;
    }
}
