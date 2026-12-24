#include "common.h"
#include "m2c_macros.h"

extern void *D_00535A80;

void func_002EE968(s32 arg0) {
    s32 p = (s32) D_00535A80;
    s32 n = M2C_FIELD(p, s32 *, 0x80);
    M2C_FIELD(p, s32 *, 0x80) = n + 1;
    M2C_FIELD(n * 4 + p, s32 *, 0x20) = arg0;
}
