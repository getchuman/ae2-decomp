#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004DE1F0[];

s128 func_00335F80(s32 arg0) {
    return ((struct { u8 a[32]; s128 f; u8 z[16]; } *) D_004DE1F0)[arg0].f;
}
