#include "common.h"
#include "m2c_macros.h"


extern void *D_00535C38;


s32 func_00317E98(void) {
    s32 temp_a1;
    /* Matching device: hold the candidate result in v0 through the comparisons. */
    register s32 var_v0 __asm__("$2");

    temp_a1 = M2C_FIELD(D_00535C38, s32 *, 0x54);
    var_v0 = 1;
    if (temp_a1 != 1) {
        var_v0 = 3;
        if (temp_a1 != 2) {
            var_v0 = 4;
            if (temp_a1 != 3) {
                var_v0 = 5;
                if (temp_a1 != 4) {
                    var_v0 = ((temp_a1 ^ 5) != 0) ? 0 : 6;
                }
            }
        }
    }
    return var_v0;
}
