#include "common.h"
#include "m2c_macros.h"

void func_00370458(void *arg0, s64 arg1) {

    M2C_FIELD((M2C_FIELD(arg0, void **, 0x40)), s32 *, 0x70) = 1;
    M2C_FIELD((M2C_FIELD(arg0, void **, 0x40)), s64 *, 0x78) = arg1;
}
