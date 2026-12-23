#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s32);
extern M2C_UNK D_005D9F50[];

void func_00286490(s32 arg0) {
    s8 *var_v1;
    s32 var_a0;
    var_v1 = (void *)D_005D9F50;
    for (var_a0 = 0; var_a0 < 3; var_a0++) {
        if (M2C_FIELD(var_v1, s32 *, 0xC) != 0) {
            goto block_4;
        }
        M2C_FIELD(var_v1, s32 *, 0xC) = 1;
        M2C_FIELD(var_v1, s32 *, 0) = arg0;
        M2C_FIELD(var_v1, f32 *, 4) = 1.0f;
        M2C_FIELD(var_v1, s32 *, 8) = 0xB4;
        func_001B79C0(0x872);
        return;
    block_4:
        var_v1 = (s8 *)((s8 *)var_v1 + 0x10);
    }
    return;
}
