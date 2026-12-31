#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005FF240[];
extern M2C_UNK D_005FF340[];

void model_packs_init(void) {
    void *base_D_005FF240 = D_005FF240;
    s8 *var_v0_2;
    s32 *var_v0;
    s32 var_v1;
    s32 var_v1_2;

    var_v1 = 7;
    var_v0 = 0xE0 + base_D_005FF240;
    do {
        var_v1 -= 1;
        *var_v0 = 0;
        var_v0 = (s128 *)((s8 *)var_v0 - 0x20);
    } while (0 <= var_v1);
    var_v0_2 = (void *)D_005FF340;
    for (var_v1_2 = 0; var_v1_2 < 8; var_v1_2++) {
        M2C_FIELD(var_v0_2, s128 *, 0) = 0;
        M2C_FIELD(var_v0_2, s32 *, 0x10) = 0;
        M2C_FIELD(var_v0_2, s32 *, 0x14) = 0;
        M2C_FIELD(var_v0_2, s32 *, 0x18) = 0;
        M2C_FIELD(var_v0_2, s32 *, 0x1C) = -1;
        var_v0_2 += 0x20;
    }
}
