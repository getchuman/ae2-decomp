#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00280FD8(s32);
extern s32 D_00535854;

void func_00281090(void) {
    s8 value1;
    s32 var_s0;
    s32 var_s1;
    void *temp_a0_2;

    var_s0 = 0xFF;
    var_s1 = 0;
    do {
        temp_a0_2 = var_s1 + D_00535854;
        var_s1 += 0x110;
        if ((M2C_FIELD(temp_a0_2, s8 *, 0x54)) != 0) {
            func_00280FD8(temp_a0_2);
            var_s0 -= 1;
        } else {
            var_s0 -= 1;
        }
    } while (var_s0 >= 0);
}
