#include "common.h"
#include "m2c_macros.h"

s32 func_00192CF8(s128, s128);

s32 func_00192DE8(s128 arg0, s128 arg1) {
    return M2C_FIELD(func_00192CF8(arg0, arg1), s32 *, 0x54);
}
