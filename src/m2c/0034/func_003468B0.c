#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E7D90[];

void func_003468B0(void) {
    void *base_D_005E7D90;
    s32 var_v1;
    void *var_v0;

    var_v1 = 0xF;
    base_D_005E7D90 = D_005E7D90;
    var_v0 = base_D_005E7D90 + 0x10;
loop_1:
    var_v1 -= 1;
    M2C_FIELD(var_v0, s32 *, 0) = 0;
    M2C_FIELD(var_v0, s32 *, 8) = 0;
    M2C_FIELD(var_v0, s32 *, 4) = 0;
    M2C_FIELD(var_v0, s32 *, 0xC) = 0;
    var_v0 += 0x20;
    if (var_v1 >= 0) {
        goto loop_1;
    }
    return;
}
