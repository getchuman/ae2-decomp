#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00556100[];

s32 func_00223810(s32 arg0) {
    return (s32) ((void *)D_00556100 + (arg0 << 8));
}
