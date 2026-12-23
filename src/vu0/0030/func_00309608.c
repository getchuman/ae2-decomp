#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001B79C0(s32);
s128 func_00308488(s32);
s32 func_003084A0(s32);
s32 func_0030A800();
extern M2C_UNK D_005237A0[];

s32 func_00309608(s32 arg0) {
    s128 temp_a0;
    s128 temp_s0;
    s32 var_v0;
    temp_a0 = func_00308488(M2C_FIELD(arg0, s32 *, 0xAB0));
    if (M2C_FIELD(arg0, s32 *, 0xA94) != 0) {
        return 0;
    }
    if (vec_equal(temp_a0, M2C_FIELD((void *)D_005237A0, s128 *, 0)) != 0) {
        func_001B79C0(0x2066);
    } else {
        func_001B79C0(0x2067);
    }
    temp_s0 = vec_sub_xyz(M2C_FIELD(arg0, s128 *, 0xAA0), vec_with_y((s128) 0, 2.9999998f));
    M2C_FIELD(arg0, s32 *, 0xA94) = func_0030A800(arg0, temp_s0, func_003084A0(M2C_FIELD(arg0, s32 *, 0xAB0)));
    return 1;
}
