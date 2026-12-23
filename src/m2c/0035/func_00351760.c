#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005FF440[];

void func_00351760(s32 arg0) {
    s8 *var_v1;
    s32 var_a1;

    var_a1 = 0x5F;
    var_v1 = (void *)D_005FF440;
    do {
        if ((M2C_FIELD(var_v1, s32 *, 4) != 0) && (M2C_FIELD(var_v1, s32 *, 0) == arg0)) {
            M2C_FIELD(var_v1, s32 *, 4) = 0;
        }
        var_a1 -= 1;
        var_v1 += 0x50;
    } while (var_a1 >= 0);
}
