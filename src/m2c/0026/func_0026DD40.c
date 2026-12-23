#include "common.h"
#include "m2c_macros.h"

s32 func_00342D70(s32);

void func_0026DD40(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x4C) = 4;
    func_00342D70(arg0);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0x8000;
}
