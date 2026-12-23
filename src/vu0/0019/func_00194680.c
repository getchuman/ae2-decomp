#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00195048(s128);

void func_00194680(s128 arg0) {
    void *temp_v0;

    if (vec_is_zero(arg0) == 0) {
        temp_v0 = func_00195048(arg0);
        M2C_FIELD(temp_v0, s32 *, 0x60) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x60) | 1);
    }
}
