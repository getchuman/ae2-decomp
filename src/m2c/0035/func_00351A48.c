#include "common.h"
#include "m2c_macros.h"

extern f32 D_00535F60[];
extern M2C_UNK D_006012C0[];

void func_00351A48(void *arg0) {
    s8 *var_v1;
    s32 var_v0;
    void *var_a0;

    var_a0 = arg0;
    var_v0 = 3;
    var_v1 = (void *)D_006012C0;
    do {
        var_v0 -= 1;
        M2C_FIELD(var_a0, s128 *, 0) = 0;
        M2C_FIELD(var_a0, s128 *, 0x40) = 0;
        var_a0 += 0x10;
        M2C_FIELD(var_v1, f32 *, 0) = (f32) D_00535F60[0];
        M2C_FIELD(var_v1, s32 *, 4) = 0;
        var_v1 += 8;
    } while (var_v0 >= 0);
}
