#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D9EC8[];

void func_00318250(s32 arg0) {
    void *base_D_004D9EC8;
    s32 var_a2;
    void **var_a3;
    void *temp_v0;

    base_D_004D9EC8 = D_004D9EC8;
    var_a3 = base_D_004D9EC8 + 4;
    for (var_a2 = 0; var_a2 < 10; var_a2++) {
        temp_v0 = *var_a3;
        var_a3 = (void **)((s8 *)var_a3 + 4);
        M2C_FIELD(temp_v0, s32 *, 0xB4) = ((M2C_FIELD(temp_v0, s32 *, 0xB4)) & ~1);
        M2C_FIELD(temp_v0, s32 *, 0xB8) = (s32) ((M2C_FIELD(temp_v0, s32 *, 0xB8) | 6) & ~0x30);
        M2C_FIELD(temp_v0, s32 *, 0xE0) = arg0;
        M2C_FIELD(temp_v0, s32 *, 0xF8) = arg0;
    }
}
