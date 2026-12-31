#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
s32 player_get(s32);
s32 player_is_in_vehicle(void);

static inline s32 player_get_inline(s32 a0) {
    return player_get(a0);
}

s128 player_vehicle_facing(void) {
    s32 tmp34;
    s32 tmp61_7;
    s32 tmp61;
    s32 temp_s0_2;
    s32 temp_s0;

    temp_s0_2 = player_get_inline(0);
    tmp61_7 = player_is_in_vehicle();
    if (tmp61_7 != 0) {
        goto block_4;
    }
    return -1;
block_4:
    tmp34 = M2C_MEMBER(M2C_MEMBER(temp_s0_2, void **, 0xF98), s32 *, 0x30);
    return mat_apply(tmp34 + 0x2A0, vec_axis_z());
}
