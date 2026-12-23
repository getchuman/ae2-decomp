#include "common.h"
#include "m2c_macros.h"

s32 func_00370728(s32, s32, s32);
s32 func_00370888(s32, s32, s32);

s32 func_00370840(s32 arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x174) != 3) {
        return func_00370888(arg0, arg1, arg2);
    }
    return func_00370728(arg0, arg1, arg2);
}
