#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_00201CE8(s32);
s32 func_002021D0(s32, s128, f32);
s128 func_002023B8(s32, s128, s128, s32);
s32 func_002C3208(void);
extern f32 D_00535168[];

s32 func_001F3598(s32 arg0) {
    u8 sp[0x10];
    f32 temp_v1;
    f32 var_f20;
    s128 temp_s0;
    s32 temp_s1;
    s32 var_s2;
    s32 var_s4;
    s32 var_s5;

    var_s4 = 0;
    var_s5 = 0;
    temp_s0 = M2C_FIELD(func_002C3208(), s128 *, 0x10);
    var_f20 = D_00535168[0];
    if (M2C_FIELD(arg0, s32 *, 0x40) > 0) {
        var_s2 = arg0;
loop_2:
        temp_s1 = M2C_FIELD(var_s2, s32 *, 0);
        if (func_002021D0(temp_s1, temp_s0, 0.0f) != 0) {
            return temp_s1;
        }
        temp_v1 = low_float(vec_distance_xz(temp_s0, func_002023B8(temp_s1, func_00201CE8(temp_s1), temp_s0, (s32) sp)));
        var_s4 += 1;
        var_s2 += 4;
        if (temp_v1 < var_f20) {
            var_s5 = temp_s1;
            var_f20 = temp_v1;
        }
        if (var_s4 >= M2C_FIELD(arg0, s32 *, 0x40)) {
            goto block_7;
        }
        goto loop_2;
    }
block_7:
    return var_s5;
}
