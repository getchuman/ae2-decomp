#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void player_land_sound(s32, s32);

s32 player_pachinko_land(void *arg0) {
    s128 value1;
    s128 temp_v0;

    value1 = M2C_FIELD(arg0, s128 *, 0x8F0);
    temp_v0 = value1;
    M2C_FIELD(arg0, s128 *, 0x9A0) = vec_with_y(temp_v0, 0.0f);
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    M2C_FIELD(arg0, s32 *, 0x960) = 0;
    M2C_FIELD(arg0, s32 *, 0x95C) = 0;
    M2C_FIELD(arg0, s8 *, 0x56B) = 0;
    player_land_sound(arg0, 2);
}
