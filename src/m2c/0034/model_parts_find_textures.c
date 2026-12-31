#include "common.h"
#include "m2c_macros.h"

void model_part_find_textures(s32);

void model_parts_find_textures(s32 arg0) {
    s32 var_a0;
    s32 var_s0;
    s32 var_s2;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, void **, 4);
    var_s2 = 0;
    if (M2C_FIELD(temp_s1, s32 *, 4) > 0) {
        var_s0 = arg0 + 8;
        var_a0 = var_s0;
        do {
            model_part_find_textures(var_a0);
            var_s0 += 0x5C;
            var_s2 += 1;
            var_a0 = var_s0;
        } while (var_s2 < M2C_FIELD(temp_s1, s32 *, 4));
    }
}
