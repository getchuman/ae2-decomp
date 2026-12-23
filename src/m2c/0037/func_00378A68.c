#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0060F980[];

s32 func_00378A68(s32 arg0) {
    return (s32) ((void *)D_0060F980 + (arg0 * 0xC));
}
