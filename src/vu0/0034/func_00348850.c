#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

u16 motion_bone_matrix(s32, s128);
extern s32 D_0053672C;

s32 func_00348850(s32 arg0, s32 arg1) {
    s32 temp_s3;
    s32 var_s1;
    s32 var_s2;
    void *temp_a0;
    void *var_s0;

    temp_a0 = D_0053672C + (M2C_FIELD(arg0, s32 *, 0x44) * 0xC00);
    temp_s3 = M2C_FIELD(temp_a0, s32 *, 0x20);
    if (arg1 != 0) {
        var_s0 = M2C_FIELD(temp_a0, void **, 0x24);
        if (temp_s3 > 0) {
            var_s2 = arg1;
            for (var_s1 = temp_s3; var_s1 != 0; var_s1 -= 1) {
                M2C_FIELD(var_s2, s128 *, 0) = mat_apply(motion_bone_matrix(M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(var_s0, s128 *, 0x10)), M2C_FIELD(var_s0, s128 *, 0x60));
                var_s0 += 0x80;
                var_s2 += 0x10;
            }
        }
    }
    return temp_s3;
}
