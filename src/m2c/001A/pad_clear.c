#include "common.h"
#include "m2c_macros.h"

s32 memset(s32, s32, s32);

void pad_clear(s32 arg0) {
    memset(arg0 + 0x170, 0, 0x60);
    memset(arg0 + 0x1D0, 0, 0x60);
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
}
