#include "common.h"
#include "m2c_macros.h"

s32 func_00382740(s32, s32);

void func_00381B08(s32 arg0) {
    s32 value2;
    s32 value1;
    s32 *temp_a1;

    temp_a1 = M2C_FIELD(arg0, s32 **, 0);
    value2 = M2C_FIELD(arg0, s32 *, 8);
    *temp_a1 = 1;
    if (temp_a1 == value2) {
        func_00382740(arg0, 1);
    }
    value1 = M2C_FIELD(arg0, s32 **, 0);
    M2C_FIELD(arg0, s32 **, 0) = (s128 *) (value1 + 8);
}
