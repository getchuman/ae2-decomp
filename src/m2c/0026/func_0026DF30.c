#include "common.h"
#include "m2c_macros.h"

extern s32 D_00536634;
extern M2C_UNK D_005D65B0[];

void func_0026DF30(void) {
    void *base_D_005D65B0;
    s8 *var_v0;
    s32 var_v1;

    var_v1 = 1;
    base_D_005D65B0 = D_005D65B0;
    var_v0 = 0x50 + base_D_005D65B0;
loop_1:
    *var_v0 = 0;
    var_v1 -= 1;
    var_v0 = (s8 *)((s8 *)var_v0 - 0x50);
    if (var_v1 >= 0) {
        goto loop_1;
    }
    D_00536634 = 0;
    return;
}
