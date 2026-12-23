#include "common.h"
#include "m2c_macros.h"

f32 func_00345498(s32, f32);
extern M2C_UNK D_005E12A0[];

void func_003455A0(void) {
    s8 *var_s0;
    s32 var_s1;

    var_s0 = (void *)D_005E12A0;
    var_s1 = 0;
    do {
        if ((M2C_FIELD(var_s0, s32 *, 0x10) & 8) && (M2C_FIELD(var_s0, s32 *, 0x30) & 1)) {
            func_00345498(var_s1, M2C_FIELD(var_s0, f32 *, 0x48));
        }
        var_s1 += 1;
        var_s0 += 0x90;
    } while (var_s1 < 0xBE);
}
