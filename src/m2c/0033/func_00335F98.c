#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004DE220[];

void func_00335F98(s32 arg0) {
    *(s32 *)((void *)D_004DE220 + (arg0 << 6)) = 0;
}
