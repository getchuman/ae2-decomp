#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00342D70();

void func_0026DD10(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x4C) = 2;
    func_00342D70(arg0);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
}
