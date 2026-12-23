#include "common.h"
#include "m2c_macros.h"

s32 func_0020C0C0(s32, s32, s32);
extern M2C_UNK D_003E0CDC[];

s32 func_0020C2B0(void) {
    return *(s32 *)((void *)D_003E0CDC + (func_0020C0C0(1, 0, 0) * 4)) > 0;
}
