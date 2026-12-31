#include "common.h"
#include "m2c_macros.h"
#include "game.h"

void player_restore_gadgets(s32);
extern M2C_UNK D_004D4220[];

void player_restore_stage_gadgets(void) {
    void *base_D_004D4220 = D_004D4220;
    if (D_003B20A0.stage == 0x1E) {
        player_restore_gadgets((s32) base_D_004D4220);
    }
}
