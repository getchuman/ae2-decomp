#include "common.h"
#include "m2c_macros.h"

void func_00381C78(s32, s32, s32);
void func_00382090(s32, s32);
extern s32 D_004EC0F0[];

void func_001343C0(s32 arg0, s32 arg1) {
    s32 *var_s0;

    var_s0 = (void *)D_004EC0F0;
    if (D_004EC0F0[0] != 0) {
        do {
            if (M2C_FIELD(var_s0, s32 *, 8) & arg1) {
                func_00381C78(arg0, M2C_FIELD(var_s0, s32 *, 4), 0);
                func_00382090(arg0, M2C_FIELD(var_s0, s32 *, 0));
            }
            var_s0 = (s32 *)((s8 *)var_s0 + 0xC);
        } while (*var_s0 != 0);
    }
}
