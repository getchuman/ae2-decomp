#include "common.h"
#include "m2c_macros.h"

s32 func_00378AC8(void);

s32 func_0037A948(s32 arg0, s32 arg1, s32 arg2) {
    s32 t0;
    s32 temp_a0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    void *temp_v1;

    var_s0 = arg1;
    var_s1 = arg0;
    var_s2 = arg2;
    temp_a0 = func_00378AC8();
    var_s0 *= 0x10;
    if (var_s1 == 0xFF) {
        var_s1 = 1;
    } else {
        var_s1 = 0;
        temp_v1 = M2C_FIELD(temp_a0, void **, 4) + var_s0;
        M2C_FIELD(temp_a0, void **, 4) = temp_v1;
        var_s0 = temp_v1 - var_s0;
        if (var_s2 >= ((s32) M2C_FIELD(temp_v1, u8 *, 0))) {
            t0 = ((s32) M2C_FIELD(temp_v1, u8 *, 1)) < var_s2;
            var_s1 = t0 == 0;
        }
        M2C_FIELD(temp_a0, void **, 4) = (void *) var_s0;
    }
    return var_s1;
}
