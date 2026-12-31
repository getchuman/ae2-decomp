#include "common.h"
#include "m2c_macros.h"

extern s32 D_0053672C;

s32 model_point_names(s32 arg0, s32 arg1) {
    s128 *var_a0;
    s128 temp_v0_2;
    s32 temp_a2;
    s32 var_a1;
    s32 var_v1;
    void *temp_v0;

    var_a1 = arg1;
    temp_v0 = D_0053672C + (M2C_FIELD(arg0, s32 *, 0x44) * 0xC00);
    temp_a2 = M2C_FIELD(temp_v0, s32 *, 0x20);
    if (var_a1 != 0) {
        var_a0 = M2C_FIELD(temp_v0, s128 **, 0x24);
        if (temp_a2 > 0) {
            var_v1 = temp_a2;
            do {
                temp_v0_2 = *var_a0;
                var_a0 = (s128 *)((s8 *)var_a0 + 0x80);
                var_v1 -= 1;
                *(s128 *)var_a1 = temp_v0_2;
                var_a1 += 0x10;
            } while (var_v1 != 0);
        }
    }
    return temp_a2;
}
