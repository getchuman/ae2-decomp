#include "common.h"
#include "m2c_macros.h"
#include "version.h"

extern M2C_UNK D_004D4220[];

void player_hit_stop(s32 arg0, s32 arg1) {
    void *base_D_004D4220 = D_004D4220;
    if ((M2C_FIELD(base_D_004D4220, s8 *, 0x37A) == 0) || (2 != M2C_FIELD(base_D_004D4220, s32 *, 0xB14))) {
        M2C_FIELD(base_D_004D4220, s8 *, 0xAF8) = (s8) arg0;
        M2C_FIELD(base_D_004D4220, s32 *, 0xAF0) = FRAMES(arg1) + 1;
        M2C_FIELD(base_D_004D4220, s128 *, 0xAE0) = 0;
    }
}
