#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

M2C_UNK func_001B79C0(s32);
s32 func_003084A0();
s32 func_0030A800();

s32 func_00308958(void *arg0) {
    s32 value3;
    s32 value2;
    s128 temp_v1;
    s128 temp_s0;
    s32 value1;
    s32 var_v0;

    var_v0 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xA94) != 0) {
        return var_v0;
    }
    func_001B79C0(0x2067);
    temp_v1 = (s128) 0;
    temp_s0 = vec_sub_xyz(M2C_FIELD(arg0, s128 *, 0xAA0), vec_with_y(temp_v1, 2.9999998f));
    value3 = (M2C_FIELD(arg0, s32 *, 0xAB0));
    value1 = func_003084A0(value3);
    M2C_FIELD(arg0, s32 *, 0xA94) = func_0030A800(arg0, temp_s0, value1);
    var_v0 = 1;
    return var_v0;
}
