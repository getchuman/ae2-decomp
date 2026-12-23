#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005D9F90[];

void func_0028EDE8(s32 arg0, s32 arg1) {
    void *base_D_005D9F90 = D_005D9F90;
    s32 var_a2;
    void *var_v1;

    var_v1 = base_D_005D9F90 + 0x210;
    var_a2 = 7;
    do {
        if (M2C_FIELD(var_v1, s8 *, 8) != 0) {
            if (M2C_FIELD(var_v1, s32 *, 0) == arg0) {
                M2C_FIELD(var_v1, s8 *, 0xA) = (s8) ((arg1 ^ 1) & 1);
            }
        }
        var_a2 -= 1;
        var_v1 += 0x400;
    } while (var_a2 >= 0);
}
