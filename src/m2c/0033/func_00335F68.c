#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004DE228[];

f32 func_00335F68(s32 arg0) {
    return *(f32 *)((void *)D_004DE228 + (arg0 << 6));
}
