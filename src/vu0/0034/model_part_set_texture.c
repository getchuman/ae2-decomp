#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

s32 texture_find(s128);

void model_part_set_texture(s32 arg0, s128 arg1, s128 arg2) {
    s32 temp_a2;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v0;
    s32 var_a1;
    void *var_a0;

    temp_s3 = M2C_FIELD(arg0, s32 *, 8);
    temp_s2 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4);
    temp_a2 = texture_find(arg2);
    if (temp_s2 > 0) {
        var_a0 = M2C_FIELD(arg0, void **, 0x14);
        var_a1 = temp_s2;
        do {
            temp_v0 = M2C_FIELD(var_a0, s32 *, 8);
            if ((temp_v0 != -1) && (vec_equal(M2C_FIELD(((temp_v0 * 0x10) + temp_s3), s128 *, 0), arg1) != 0)) {
                M2C_FIELD(var_a0, s32 *, 0xC) = temp_a2;
            }
            var_a1 -= 1;
            var_a0 += 0x20;
        } while (var_a1 != 0);
    }
}
