#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00611000[];

s32 func_00378A30(s32 arg0) {
    return (s32) ((void *)D_00611000 + (arg0 * 0x54));
}
