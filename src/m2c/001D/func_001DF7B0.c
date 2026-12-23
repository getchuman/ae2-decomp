#include "common.h"
#include "m2c_macros.h"

s128 func_001A41B0(s32);
s32 func_001B24E0(void);
void func_001B2608(s32, s128, s32);
extern M2C_UNK D_005110B0[];
extern s32 D_00536564;

void func_001DF7B0(void) {
    s8 *var_s0;
    s32 temp_a2;
    s32 temp_v0;
    s32 var_a0;
    D_00536564 = func_001B24E0();
    var_s0 = (void *)D_005110B0;
    var_a0 = M2C_FIELD((void *)D_005110B0, s32 *, 0);
    if (var_a0 != 0) {
        do {
            func_001B2608(D_00536564, func_001A41B0(var_a0), (M2C_FIELD(var_s0, s32 *, 4)));
            var_s0 = (s8 *)((s8 *)var_s0 + 8);
            temp_v0 = M2C_FIELD(var_s0, s32 *, 0);
            var_a0 = temp_v0;
        } while (temp_v0 != 0);
    }
}
