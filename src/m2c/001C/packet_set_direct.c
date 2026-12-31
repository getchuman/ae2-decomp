#include "common.h"
#include "m2c_macros.h"

extern s32 D_00552878[];

void packet_set_direct(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xB) = (s8) arg1;
    M2C_FIELD(arg0, s8 *, 0xF) = 0x50;
    D_00552878[0] = arg0 + 0xC;
}
