#include "common.h"
#include "m2c_macros.h"

void player_struggle_land(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    M2C_FIELD(arg0, s128 *, 0x9A0) = 0;
}
