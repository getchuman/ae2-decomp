#include "common.h"
#include "m2c_macros.h"

extern s32 D_00535854;
extern s32 D_00535878;

void func_002804D0(void) {
    s32 var_a0;
    s32 var_v1;
    void *temp_v0;

    var_a0 = 0;
    var_v1 = 0xFF;
    do {
        var_v1 -= 1;
        temp_v0 = var_a0 + D_00535854;
        var_a0 += 0x110;
        M2C_FIELD(temp_v0, s8 *, 0x54) = 0;
    } while (var_v1 >= 0);
    D_00535878 = 0;
}
