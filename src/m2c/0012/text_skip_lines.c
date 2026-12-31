#include "common.h"
#include "m2c_macros.h"

s32 text_skip_lines(s32 arg0, s32 arg1) {
    s32 var_a0;
    s32 var_a1;
    var_a0 = arg0;
    var_a1 = arg1;
    if (var_a1 > 0) {
        do {
            if (M2C_FIELD(var_a0, s8 *, 0) != 0xA) {
                do {
                    var_a0 += 1;
                } while (M2C_FIELD(var_a0, s8 *, 0) != 0xA);
            }
            var_a1 -= 1;
            var_a0 += 1;
        } while (var_a1 > 0);
    }
    return var_a0;
}
