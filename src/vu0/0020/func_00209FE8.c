#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
s32 func_001DA6F8(s32);
s128 func_001DA888(s32);
s32 func_001DA8F8(s32);
s128 func_00207D60(s32);
s32 func_002C3208(void);

static inline s32 func_001DA6F8_inline(s32 a0) {
    return func_001DA6F8(a0);
}

s128 func_00209FE8(s32 arg0, s32 arg1) {
    s128 tmp42;
    f32 var_f20_6_3_2_9_6;
    s32 tmp52;
    s128 temp_s1_8_8_5_6_3_7_7_5_6_4_4;
    void * var_s3_8_2_7_9_3_7;
    void * tmp23_4_5_3_7_8_9_8_8_6_6_3_4_2;
    u32 tmp46;
    s128 var_s2_6_9;
    s32 var_s4;
    f32 sp20_x;
    s128 tmp14;
    s128 temp_v0_2;
    void * temp_v0;
    s128 var_v0;
    s32 arg1_ = arg1;
    s32 arg0_ = arg0;
    temp_s1_8_8_5_6_3_7_7_5_6_4_4 = func_00207D60(M2C_FIELD(arg0_, u32 *, 0x30));
    if (arg1_ != 0) {
        var_v0 = M2C_FIELD(arg0_, s128 *, 0x10);
        do {
            tmp14 = vec_distance(temp_s1_8_8_5_6_3_7_7_5_6_4_4, var_v0);
        } while (0);
        if (vec_x(tmp14) > 90.0f) {
            return var_v0;
        }
    }
    tmp23_4_5_3_7_8_9_8_8_6_6_3_4_2 = func_002C3208();
    var_s2_6_9 = M2C_FIELD(tmp23_4_5_3_7_8_9_8_8_6_6_3_4_2, s128 *, 0x10);
    var_f20_6_3_2_9_6 = vec_x(vec_distance(temp_s1_8_8_5_6_3_7_7_5_6_4_4, var_s2_6_9));
    var_s3_8_2_7_9_3_7 = arg0_;
    for (var_s4 = 0; var_s4 < 3; var_s4++) {
        tmp46 = M2C_FIELD(var_s3_8_2_7_9_3_7, u32 *, 0);
        temp_v0 = func_001DA6F8_inline(tmp46);
        if (temp_v0 != 0) {
            tmp52 = func_001DA8F8(temp_v0);
            if (tmp52 == 0) {
                goto block_7;
            }
            temp_v0_2 = func_001DA888(temp_v0);
            tmp42 = vec_distance(temp_s1_8_8_5_6_3_7_7_5_6_4_4, temp_v0_2);
            sp20_x = vec_x(tmp42);
            if (!(sp20_x < var_f20_6_3_2_9_6)) {
                goto block_7;
            }
            var_s2_6_9 = temp_v0_2;
            var_f20_6_3_2_9_6 = sp20_x;
        }
    block_7:
        var_s3_8_2_7_9_3_7 += 4;
    }
    return var_s2_6_9;
}
