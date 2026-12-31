#include "common.h"
#include "m2c_macros.h"

void lua_pushcclosure(s32, s32, s32);
void lua_setglobal(s32, s32);
extern s32 D_004EC0F0[];

void func_001343C0(s32 arg0, s32 arg1) {
    s32 *var_s0;

    var_s0 = (void *)D_004EC0F0;
    if (D_004EC0F0[0] != 0) {
        do {
            if (M2C_FIELD(var_s0, s32 *, 8) & arg1) {
                lua_pushcclosure(arg0, M2C_FIELD(var_s0, s32 *, 4), 0);
                lua_setglobal(arg0, M2C_FIELD(var_s0, s32 *, 0));
            }
            var_s0 = (s32 *)((s8 *)var_s0 + 0xC);
        } while (*var_s0 != 0);
    }
}
