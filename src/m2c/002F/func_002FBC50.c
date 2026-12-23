#include "common.h"
#include "m2c_macros.h"

s32 func_0032F110(s32);
s32 func_0032F250(s32);

void func_002FBC50(s32 arg0, s32 arg1) {
    *(s32 *)arg1 = func_0032F110(func_0032F250(M2C_FIELD(arg0, s32 *, 0x724)));
}
