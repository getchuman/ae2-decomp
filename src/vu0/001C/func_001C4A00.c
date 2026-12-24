#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern M2C_UNK D_0054A980[];

void func_001C4A00(void) {
    s8 *var_v1;
    s128 temp_v0_2;
    s32 var_a1;
    var_v1 = (void *)D_0054A980;
    for (var_a1 = 0; var_a1 < 8; var_a1++) {
        M2C_FIELD(var_v1, s16 *, 0) = 0;
        M2C_FIELD(var_v1, s32 *, 4) = 4;
        M2C_FIELD(var_v1, s32 *, 8) = -1;
        temp_v0_2 = vec_words(0x80, 0x80, 0x80, 0x80);
        M2C_FIELD(var_v1, s128 *, 0x20) = temp_v0_2;
        M2C_FIELD(var_v1, s128 *, 0x10) = temp_v0_2;
        var_v1 = (s8 *)((s8 *)var_v1 + 0x630);
    }
}
