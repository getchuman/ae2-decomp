#include "common.h"
#include "m2c_macros.h"

s32 func_00394444();
extern M2C_UNK D_004E73A0[];

s8 func_00125218(s32 arg0, s32 arg1, s32 arg2) {
    if (func_00394444(arg1, D_004E73A0) == 0) {
        return *(s32 *)(arg0 + arg2);
    }
    return 0;
}
