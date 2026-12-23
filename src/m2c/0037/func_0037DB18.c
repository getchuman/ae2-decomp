#include "common.h"
#include "m2c_macros.h"

s32 func_00378A08(s32);

s32 func_0037DB18(s32 arg0) {
    void *temp_v0;

    if ((u32) arg0 < 0x30U) {
        temp_v0 = func_00378A08(arg0);
        if (M2C_FIELD(temp_v0, u8 *, 0x51) == 3) {
            M2C_FIELD(temp_v0, u8 *, 0x51) = 0U;
            return 0;
        }
    }
    return -1;
}
