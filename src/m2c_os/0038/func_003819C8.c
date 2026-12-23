#include "common.h"
#include "m2c_macros.h"

s32 func_00381450(s32, s32);
s32 func_003893B0(s32, s32);

s32 func_003819C8(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00381450(arg0, arg1);
    if ((temp_v0 != 0) && ((M2C_FIELD(temp_v0, s32 *, 0) == 3) || (func_003893B0(arg0, temp_v0) == 0))) {
        return M2C_FIELD(M2C_FIELD(temp_v0, void **, 4), s32 *, 0x10);
    }
    return 0;
}
