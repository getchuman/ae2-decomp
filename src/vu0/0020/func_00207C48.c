#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00207C48(s32 arg0, s128 arg1) {
    s32 p = arg0 + 0xB0;
    M2C_FIELD(M2C_FIELD(p, s32 *, 0xC) * 0x10 + p, VecUnion *, 0x10).v = arg1;
    M2C_FIELD(p, s32 *, 0xC)++;
}
