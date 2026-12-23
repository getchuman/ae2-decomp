#include "common.h"
#include "m2c_macros.h"

extern void *D_00535C38;

s32 func_0032CEB0(s32 arg0, s32 arg1) {
    s32 var_a0;

    if (arg0 == 0) {
        var_a0 = 0;
        if ((arg1 == M2C_FIELD(D_00535C38, s32 *, 0x371C)) || (arg1 == M2C_FIELD(D_00535C38, s32 *, 0x375C))) {
            var_a0 = 1;
        }
        return var_a0;
    }
    return 0;
}
