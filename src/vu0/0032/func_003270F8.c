#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

extern M2C_UNK D_004DB200[];

s32 func_003270F8(s32 arg0, s32 arg1) {
    s8 *var_v1;
    s32 var_a2;

    var_v1 = (void *)D_004DB200;
    var_a2 = 0;
    if (M2C_FIELD((void *)D_004DB200, s32 *, 0x3AC) != 0) {
loop_1:
        var_a2 += 1;
        var_v1 = (s8 *)((s8 *)var_v1 + 0x3C0);
        if (var_a2 < 0xA) {
            if (M2C_FIELD(var_v1, s32 *, 0x3AC) != 0) {
                goto loop_1;
            }
        }
    }
    M2C_FIELD(var_v1, s32 *, 0x370) = arg0;
    M2C_FIELD(var_v1, s32 *, 0x3AC) = 1;
    M2C_FIELD(var_v1, s32 *, 0x3B0) = arg1;
    M2C_FIELD(var_v1, s32 *, 0x3A8) = 0;
    M2C_FIELD(var_v1, s32 *, 0x3B4) = 0;
    M2C_FIELD(var_v1, s128 *, 0x360) = vec_unit_w();
    M2C_FIELD(var_v1, s32 *, 0x3BC) = 0;
    return var_a2;
}
