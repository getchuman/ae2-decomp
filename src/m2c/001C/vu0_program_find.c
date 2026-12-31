#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00552880[];

s32 vu0_program_find(s32 arg0) {
    s32 value1;
    s32 var_a1;
    s8 *var_v1;

    var_a1 = 0;
    var_v1 = (void *)D_00552880;
    while (1) {
        if (M2C_FIELD(var_v1, s32 *, 8) == arg0) {
            return (M2C_FIELD(var_v1, s32 *, 0));
        } else {
            var_a1 += 1;
            var_v1 = (s8 *)((s8 *)var_v1 + 0xC);
            if (var_a1 >= 4) {
                return 0;
            }
            continue;
        }
        break;
    }
}
