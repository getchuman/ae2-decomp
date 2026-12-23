#include "common.h"
#include "m2c_macros.h"

void func_00280FD8(s32);
extern s32 D_00535854;

void func_002810E8(void) {
    s32 var_s0;
    s32 var_s1;
    void *temp_a0;
    var_s1 = 0;
    for (var_s0 = 0; var_s0 < 256; var_s0++) {
        temp_a0 = var_s1 + D_00535854;
        var_s1 += 0x110;
        if (M2C_FIELD(temp_a0, s8 *, 0x54) == 0) {
            goto block_4;
        }
        if (M2C_FIELD(temp_a0, s32 *, 0xB4) <= 0) {
            goto block_4;
        }
        func_00280FD8((s32) temp_a0);
    block_4:
    }
    return;
}
