#include "common.h"
#include "m2c_macros.h"

void func_0026ECF8(s64);

void pipocchi_hint_end(void *arg0, s32 arg1) {
    s32 value3;
    s32 value2;
    s32 value1;

    value3 = M2C_FIELD(arg0, s32 *, 0x334);
    value2 = value3;
    value1 = value2;
    if ((0 <= value1) && ((arg1 != 0) || ((M2C_FIELD(arg0, s32 *, 0x330) == M2C_FIELD(arg0, s32 *, 0x32C)) && (7 == M2C_FIELD(arg0, s32 *, 0x54)) && (4 > M2C_FIELD(arg0, s32 *, 0x3B4))))) {
        func_0026ECF8(value1);
        M2C_FIELD(arg0, s32 *, 0x334) = -1;
    }
    M2C_FIELD(arg0, s32 *, 0x328) = 0;
    M2C_FIELD(arg0, s32 *, 0x32C) = 0;
    M2C_FIELD(arg0, s32 *, 0x330) = 0;
}
