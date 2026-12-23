#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

void func_001945A0(s128);

void func_00236448(s32 arg0) {
    s128 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s128 *, 0x30);
    if ((vec_is_nonzero(temp_a0) != 0) && (M2C_FIELD(arg0, u16 *, 0x82) == 1)) {
        func_001945A0(temp_a0);
    }
    M2C_FIELD(arg0, s128 *, 0x30) = 0;
}
