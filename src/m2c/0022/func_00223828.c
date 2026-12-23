#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00556300[];

s32 func_00223828(s32 arg0) {
    return (s32) ((void *)D_00556300 + (arg0 << 8));
}
