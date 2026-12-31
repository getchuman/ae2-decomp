#include "common.h"
#include "m2c_macros.h"
#include "player.h"

s32 func_001C6980(void);

s32 player_ground_kind(Player *self) {
    s32 var_a0;
    s32 var_a1;
    s32 var_a2;
    u8 var_v0;

    var_a2 = 0;
    var_a1 = 1;
    var_a0 = 0;
    var_v0 = self->unk48C[0];
    goto loop_4;
block_2:
    var_a1 += 1;
    if (var_a0 >= 0xE) {
        goto block_8;
    }
    var_v0 = M2C_FIELD((var_a0 + (s32) self), u8 *, 0x48C);
loop_4:
    if (var_v0 != 0) {
        goto block_6;
    }
    var_a0 += 1;
    goto block_2;
block_6:
    var_a2 = 1;
block_8:
    if (var_a2 != 0) {
        goto block_10;
    }
    var_a1 = func_001C6980();
block_10:
    if (var_a1 != 0xA) {
        goto block_12;
    }
    self->water = (f32) (self->position.f[1] + 1.4999999f);
block_12:
    return var_a1;
}
