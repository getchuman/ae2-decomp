#include "common.h"
#include "m2c_macros.h"

void station_char_message57(s32 arg0, s128 arg1) {
    M2C_FIELD(arg0, s128 *, 0x50) = arg1;
    M2C_FIELD(arg0, s8 *, 0xD) = 0;
}
