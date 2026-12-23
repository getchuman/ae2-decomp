#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0052A5C8[];
extern M2C_UNK D_0052A6D0[];

s32 func_003816C8(s32 arg0, s32 arg1) {
    if (arg1 != -1) {
        return *(s32 *)((void *)D_0052A6D0 + (arg1 * 4));
    }
    return (s32) (void *)D_0052A5C8;
}
