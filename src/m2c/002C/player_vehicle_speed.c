#include "common.h"
#include "m2c_macros.h"

s32 player_get(s32);
s32 player_is_in_vehicle(void);

s128 player_vehicle_speed(void) {
    s32 temp_s0;

    temp_s0 = player_get(0);
    if (player_is_in_vehicle() == 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    return -1;
block_4:
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xF98), void **, 0x30), s128 *, 0x250);
}
