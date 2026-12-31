#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_002636B8(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, BY_VERSION(0x428, 0x418)) != 0) {
        M2C_FIELD(arg0, s32 *, BY_VERSION(0x424, 0x414)) = 0;
        return 1;
    }
    return 0;
}
