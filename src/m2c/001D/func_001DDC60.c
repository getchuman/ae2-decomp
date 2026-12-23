#include "common.h"
#include "m2c_macros.h"

s32 func_001DA8F8(s32);

s32 func_001DDC60(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, s32 *, 0x38);
    if ((temp_v0 != 0) && (func_001DA8F8(temp_v0) == 0)) {
        return 1;
    }
    return 0;
}
