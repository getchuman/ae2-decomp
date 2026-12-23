#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005D6AD0[];

s32 func_00281C10(s32 arg0) {
    return *(s32 *)((void *)D_005D6AD0 + (arg0 * 0x90));
}
