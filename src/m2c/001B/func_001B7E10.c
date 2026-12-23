#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003EA600[];

s128 func_001B7E10(s32 arg0) {
    return ((struct { u8 a[16]; s128 f; u8 z[816]; } *) D_003EA600)[arg0].f;
}
