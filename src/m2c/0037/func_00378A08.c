#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0060FF80[];

s32 func_00378A08(s32 arg0) {
    return (s32) ((void *)D_0060FF80 + (arg0 * 0x58));
}
