#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D1290[];

s32 func_00286078(s32 arg0) {
    return (s32) ((void *)D_004D1290 + (arg0 * 0x60));
}
