#include "common.h"
#include "m2c_macros.h"

s32 func_002636B8(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x428) != 0) {
        M2C_FIELD(arg0, s32 *, 0x424) = 0;
        return 1;
    }
    return 0;
}
