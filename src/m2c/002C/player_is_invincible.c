#include "common.h"
#include "m2c_macros.h"

u16 player_vehicle_is_invincible(void);
extern M2C_UNK D_004D4220[];

s32 player_is_invincible(void) {
    void *base_D_004D4220 = D_004D4220;
    if (0x27 == M2C_FIELD(base_D_004D4220, s32 *, 0x364)) {
        goto block_2;
    }
    goto block_4;
block_2:
    return player_vehicle_is_invincible();
block_4:
    return 0 < M2C_FIELD(base_D_004D4220, s32 *, 0x380);
}
