#include "common.h"
#include "m2c_macros.h"

s32 func_0037FC58(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg4, void *(**)(s32, M2C_UNK, M2C_UNK), 0x28)(M2C_FIELD(arg4, s32 *, 0x30), 1, 0x1C);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 0x18) = arg3;
        M2C_FIELD(temp_v0, s8 *, 0x10) = (s8) arg0;
        M2C_FIELD(temp_v0, s8 *, 0x11) = (s8) arg1;
        M2C_FIELD(temp_v0, s32 *, 0x14) = arg2;
        M2C_FIELD(temp_v0, s32 *, 0) = 0;
    }
    return (s32) temp_v0;
}
