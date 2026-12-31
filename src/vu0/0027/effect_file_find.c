#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern M2C_UNK D_005D66A0[];

s32 effect_file_find(s128 arg0) {
    s128 value2;
    s32 value1;
    s8 *var_a1;
    s8 *var_v0;
    s32 var_a2;
    void *temp_v1;

    var_a2 = 0;
    var_a1 = (void *)D_005D66A0;
    do {
        value1 = M2C_FIELD(var_a1, void **, 0);
        temp_v1 = value1;
        if (temp_v1 == NULL) {
            goto block_3;
        } else {
            var_v0 = var_a1;
            value2 = M2C_FIELD(temp_v1, s128 *, 0);
            if (0 != vec_equal(value2, arg0)) {
                return (s32) var_v0;
            }
        }
    block_3:
        var_a2 += 1;
        var_a1 = (u8 *)((s8 *)var_a1 + 4);
    } while (var_a2 < 0x100);
    var_v0 = NULL;
    return (s32) var_v0;
}
