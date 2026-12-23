#include "common.h"
#include "m2c_macros.h"

s32 func_0026F8E0(s32);
extern M2C_UNK D_004CBAF0[];

s128 func_0026FBE0(s32 arg0) {
    return ((struct { u8 a[384]; s128 f; u8 z[224]; } *) D_004CBAF0)[func_0026F8E0(arg0)].f;
}
