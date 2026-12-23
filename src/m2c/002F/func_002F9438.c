#include "common.h"
#include "m2c_macros.h"

extern s32 D_00535A80;

void func_002F9438(s32 arg0) {
    M2C_FIELD(((arg0 * 0x15790) + D_00535A80), s32 *, 0x15270) = 0;
}
