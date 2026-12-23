#include "common.h"
#include "m2c_macros.h"

void func_00345B60(s32);
extern s32 D_00536610;
extern s32 D_00536614;

void func_00207680(void) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
    if (D_00536614 > 0) {
        do {
            temp_v0 = var_s0 * 4;
            var_s0 += 1;
            func_00345B60(M2C_FIELD((temp_v0 + D_00536610), s32 *, 0));
        } while (var_s0 < D_00536614);
    }
    D_00536614 = 0;
}
