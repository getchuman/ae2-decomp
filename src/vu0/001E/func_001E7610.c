#include "common.h"
#include "m2c_macros.h"

void func_001E75C8(s32, s32);

#include "mmi.h"
#include "vu0.h"

s32 func_001E7650(s32);
s128 func_00207D60(s32);
s32 func_002C3208(void);

s128 func_001E7610(s32 arg0, s32 arg1) {
    func_001E75C8(arg0, arg1);
    return M2C_FIELD(arg0, s128 (**)(s32), 0x1F0)(arg0);
}

s64 func_001E76C0(s32 arg0) {
    s128 temp_s0;
    s32 var_a1;
    s8 temp_v0;
    void *temp_s2;

    temp_s2 = arg0 + 0x1C8;
    temp_v0 = func_001E7650(arg0);
    if (temp_v0 == 0x61) {
        var_a1 = M2C_FIELD(temp_s2, s32 *, 8);
        return func_001E7610(arg0, var_a1);
    }
    if (temp_v0 == 0x65) {
        var_a1 = M2C_FIELD(temp_s2, s32 *, 0xC);
        return func_001E7610(arg0, var_a1);
    }
    if (temp_v0 == 0x69) {
        var_a1 = M2C_FIELD(temp_s2, s32 *, 0x14);
        return func_001E7610(arg0, var_a1);
    }
    if (temp_v0 == 0x74) {
        temp_s0 = M2C_FIELD(func_002C3208(), s128 *, 0x10);
        if (vec_x(vec_distance(temp_s0, func_00207D60(M2C_FIELD(arg0, s32 *, 0x88)))) < M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0xC0)) {
            return func_001E76C0(arg0);
        }
        var_a1 = M2C_FIELD(temp_s2, s32 *, 4);
        return func_001E7610(arg0, var_a1);
    }
    return 1;
}
