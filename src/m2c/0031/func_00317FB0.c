#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D9EC8[];

s32 func_00317FB0(void) {
    s8 *var_a1;
    s32 var_a0;
    void *var_v0;

    var_a1 = (void *)D_004D9EC8;
    var_a0 = 0;
    do {
        var_v0 = M2C_FIELD(var_a1, void **, 0);
        var_a1 = (s8 *)((s8 *)var_a1 + 4);
        if (M2C_FIELD(var_v0, s32 *, 0xB4) & 0x201003) {
            return (s32) var_v0;
        }
        var_a0 += 1;
    } while (var_a0 < 0xB);
    var_v0 = NULL;
    return (s32) var_v0;
}
