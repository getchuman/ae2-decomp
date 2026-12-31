#include "common.h"
#include "m2c_macros.h"

void window_clear(s32);

void func_00235EE8(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    M2C_FIELD(arg0, s32 *, 0x178) = 0;
    M2C_FIELD(arg0, s16 *, 0x17C) = 0;
    M2C_FIELD(arg0, s16 *, 0x17E) = 0;
    window_clear(arg0 + 0x180);
    window_clear(arg0 + 0x190);
}
