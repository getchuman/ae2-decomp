#include "common.h"
#include "m2c_macros.h"

s128 func_0019F898(s32);
extern s128 D_00512720[];

s128 func_002006B8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        return func_0019F898(M2C_FIELD(arg0, s32 *, 0x20));
    }
    return D_00512720[0];
}
