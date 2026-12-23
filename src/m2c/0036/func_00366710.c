#include "common.h"
#include "m2c_macros.h"

void func_00366F60(s32);
extern M2C_UNK D_00528560[];

void func_00366710(s32 arg0) {
    s32 value2;
    f32 value1;
    void *base_D_00528560 = D_00528560;
    f32 var_f0;
    s8 *var_s0;
    f32 var_f20;

    var_s0 = base_D_00528560;
    var_f20 = M2C_BITWISE(f32, (arg0 % 120));
    var_f20 = (f32) var_f20;
    if (0 != M2C_FIELD(base_D_00528560, s32 *, 4)) {
        var_f0 = M2C_FIELD(base_D_00528560, f32 *, 0);
        while (1) {
            if (var_f0 == var_f20) {
                func_00366F60(var_s0);
            }
            var_s0 = (s8 *)((s8 *)var_s0 + 0xC);
            value2 = M2C_FIELD(var_s0, s32 *, 4);
            if (0 != value2) {
                value1 = M2C_FIELD(var_s0, f32 *, 0);
                var_f0 = value1;
                continue;
            }
            break;
        }
    }
}
