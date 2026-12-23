#include "common.h"
#include "m2c_macros.h"

extern s32 D_00536530;
extern s32 D_00536534;
extern u32 D_00536538;

void func_001D9FA0(void) {
    s32 temp_v0;
    s32 var_a1;

    D_00536534 = var_a1 = 0;
    D_00536538 = D_00536530;
    while (1) {
        M2C_FIELD((((var_a1 * 5) * 0x10) + D_00536530), u32 *, 0x48) = (0x50 + (((var_a1 * 5) * 0x10) + D_00536530));
        var_a1 += 1;
        if (!(var_a1 < 0x1FF)) {
            M2C_FIELD(((var_a1 * 0x50) + D_00536530), s32 *, 0x48) = 0;
        } else {
            continue;
        }
        break;
    }
}
