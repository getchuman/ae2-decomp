#include "common.h"
#include "m2c_macros.h"

void *func_00222010(s32);

void func_00221D88(s32 arg0, u16 arg1) {
    void *value1;
    value1 = func_00222010(arg0);
    M2C_FIELD(value1, s16 *, 0x3C2) = (s16) (0xFFFF & arg1);
}
