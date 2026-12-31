#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D4220[];

s32 player_is_creeping(void) {
    void *base_D_004D4220 = D_004D4220;
    s32 var_a1;

    var_a1 = 0;
    if ((u32) (M2C_FIELD(base_D_004D4220, s32 *, 0x364) - 7) < 3U) {
        goto block_11;
    }
    if (M2C_FIELD(base_D_004D4220, s32 *, 0x364) == 0x15) {
        goto block_11;
    }
    if (M2C_FIELD(base_D_004D4220, s32 *, 0x364) == 0x17) {
        goto block_11;
    }
    if (M2C_FIELD(base_D_004D4220, s32 *, 0x364) == 0x26) {
        goto block_11;
    }
    if (M2C_FIELD(base_D_004D4220, s32 *, 0x510) == 0xA2) {
        goto block_11;
    }
    if (M2C_FIELD(base_D_004D4220, s32 *, 0x510) == 0xA3) {
        goto block_11;
    }
    if (M2C_FIELD(base_D_004D4220, s32 *, 0x510) == 0xA4) {
        goto block_11;
    }
    if (M2C_FIELD(base_D_004D4220, s32 *, 0x510) == 0xA5) {
        goto block_11;
    }
    if (M2C_FIELD(base_D_004D4220, s32 *, 0x510) == 0xA9) {
        goto block_11;
    }
    if (M2C_FIELD(base_D_004D4220, s32 *, 0x510) == 0xAA) {
        goto block_11;
    }
    if (M2C_FIELD(base_D_004D4220, s32 *, 0x510) != 0xAB) {
        goto block_12;
    }
block_11:
    var_a1 = 1;
block_12:
    return var_a1;
}
