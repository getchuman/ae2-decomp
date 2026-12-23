#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004DE228[];

void func_00335DE8(s32 arg0) {
    *(f32 *)((void *)D_004DE228 + (arg0 << 6)) = 1.0f;
}
