#include "common.h"
#include "m2c_macros.h"


extern void *D_00535EC0;


s32 func_0032F458(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_a3;
    /* Matching device: keep the original index in the return register when the delta is zero. */
    register s32 var_v0 __asm__("$2");

    var_v0 = arg0;
    temp_a3 = arg0 + arg1;
    temp_a0 = M2C_FIELD(D_00535EC0, s32 *, 0x24);
    if (arg1 != 0) {
        var_v0 = -1;
        if ((temp_a3 >= 0) && ((temp_a0 - 1) >= temp_a3)) {
            var_v0 = (s32) (temp_a0 + arg0 + arg1) % temp_a0;
        }
    }
    return var_v0;
}
