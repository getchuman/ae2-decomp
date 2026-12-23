#include "common.h"
#include "m2c_macros.h"

extern s32 D_00554B60[];

s32 func_002012A0(void) {
    s32 *var_a0;
    s32 var_a1;

    var_a0 = (void *)D_00554B60;
    var_a1 = 0;
    if (D_00554B60[0] != -1) {
        do {
            var_a0 = (s32 *)((s8 *)var_a0 + 0x18);
            var_a1 += 1;
        } while (*var_a0 != -1);
    }
    M2C_FIELD(var_a0, s32 *, 0) = var_a1;
    M2C_FIELD(var_a0, s32 *, 4) = 0;
    M2C_FIELD(var_a0, s32 *, 8) = 0;
    M2C_FIELD(var_a0, s32 *, 0xC) = 0;
    M2C_FIELD(var_a0, s32 *, 0x10) = 0;
    M2C_FIELD(var_a0, s32 *, 0x14) = 0;
    return (s32) var_a0;
}
