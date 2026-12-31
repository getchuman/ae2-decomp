#include "common.h"
#include "m2c_macros.h"

void player_set_stand(s32, s32);
extern M2C_UNK D_004D4220[];

void player_stop_damage(void) {
    void *base_D_004D4220 = D_004D4220;
    s32 value2;
    s32 value1;
    if (0x31 == M2C_FIELD(base_D_004D4220, s32 *, 0x364)) {
        goto block_5;
    }
    value1 = M2C_FIELD(base_D_004D4220, s32 *, 0x364);
    if (0x2D == value1) {
        goto block_5;
    }
    value2 = M2C_FIELD(base_D_004D4220, s32 *, 0x364);
    if (0x2E == value2) {
        goto block_5;
    }
    if (M2C_FIELD(base_D_004D4220, s32 *, 0x364) == 0x30) {
        goto block_5;
    }
    player_set_stand((s32) base_D_004D4220, 7);
    M2C_FIELD(base_D_004D4220, s32 *, 0xAF0) = M2C_FIELD(base_D_004D4220, s32 *, 0x380) = 0;
    M2C_FIELD(base_D_004D4220, s8 *, 0x373) = 0;
block_5:
    return;
}
