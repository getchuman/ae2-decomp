#include "common.h"
#include "m2c_macros.h"

s32 func_0032CC48(s32);
s32 func_0032CC68(s32);

s32 func_0032CC88(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return func_0032CC68(arg1);
    }
    return func_0032CC48(arg1);
}
