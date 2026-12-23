#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00537CD8[];

void func_00187DC8(void) {
    s8 *var_v0;
    s32 var_v1;

    var_v1 = 7;
    var_v0 = (void *)D_00537CD8;
    do {
        var_v1 -= 1;
        M2C_FIELD(var_v0, s32 *, 0x80) = 0;
        M2C_FIELD(var_v0, s32 *, 0x88) = 0;
        var_v0 += 0x90;
    } while (var_v1 >= 0);
}
