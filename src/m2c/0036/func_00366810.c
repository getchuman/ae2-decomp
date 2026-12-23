#include "common.h"
#include "m2c_macros.h"

void func_00366F60(s32);
extern M2C_UNK D_005286D0[];

void func_00366810(s32 arg0) {
    f32 value2;
    s32 value1;
    s8 *var_s0;
    f32 var_f0;
    f32 var_f20;

    var_s0 = (void *)D_005286D0;
    var_f20 = M2C_BITWISE(f32, (arg0 % 42));
    var_f20 = (f32) var_f20;
    if (M2C_FIELD((void *)D_005286D0, s32 *, 4) != 0) {
        var_f0 = M2C_FIELD((void *)D_005286D0, f32 *, 0);
        while (1) {
            if (var_f0 == var_f20) {
                func_00366F60((s32) var_s0);
            }
            var_s0 = (s8 *)((s8 *)var_s0 + 0xC);
            if ((M2C_FIELD(var_s0, s32 *, 4)) != 0) {
                value2 = M2C_FIELD(var_s0, f32 *, 0);
                var_f0 = value2;
                continue;
            }
            break;
        }
    }
}
