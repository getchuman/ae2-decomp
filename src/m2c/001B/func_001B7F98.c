#include "common.h"
#include "m2c_macros.h"

s32 func_00392EC4(s32, s32, s32);
extern M2C_UNK D_0053EEC0[];

void func_001B7F98(void) {
    s8 *var_s0;
    s32 var_s1;

    var_s0 = (void *)D_0053EEC0;
    var_s1 = 1;
    do {
        var_s1 -= 1;
        func_00392EC4((s32) var_s0, 0, 0x370);
        M2C_FIELD(var_s0, s32 *, 0x354) = -1;
        var_s0 += 0x370;
    } while (var_s1 >= 0);
}
