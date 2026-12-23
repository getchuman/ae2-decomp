#include "common.h"
#include "m2c_macros.h"

s32 func_00202290(s32, s128);
extern M2C_UNK D_003B2148[];

s32 func_0017FF10(s128 arg0, s32 arg1) {
    return func_00202290(*(s32 *)((void *)D_003B2148 + (arg1 * 4)), arg0) != 0;
}
