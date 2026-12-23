#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004DE1F0[];

s32 func_00335CD8(s128 arg0, s128 arg1, f32 fparg0) {
    s32 value1;
    s8 *var_v1;
    s32 var_a2;

    var_v1 = (void *)D_004DE1F0;
    var_a2 = 0;
    value1 = M2C_FIELD((void *)D_004DE1F0, s32 *, 0x30);
    if (value1 != 0) {
loop_1:
        var_a2 += 1;
        var_v1 = (s8 *)((s8 *)var_v1 + 0x40);
        if (var_a2 < 0xA) {
            if (M2C_FIELD(var_v1, s32 *, 0x30) != 0) {
                goto loop_1;
            }
        }
    }
    M2C_FIELD(var_v1, s32 *, 0x30) = 1;
    M2C_FIELD(var_v1, s128 *, 0) = arg0;
    M2C_FIELD(var_v1, s128 *, 0x10) = arg1;
    M2C_FIELD(var_v1, f32 *, 0x34) = fparg0;
    M2C_FIELD(var_v1, f32 *, 0x38) = 1.0f;
    return var_a2;
}
