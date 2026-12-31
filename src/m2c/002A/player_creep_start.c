#include "common.h"
#include "m2c_macros.h"
#include "player.h"

void func_002710C8(s32, s32, s128);
s32 player_set_state(s32, u16);
void player_set_motion(s32, u32, s32, s32, f32);

s32 player_creep_start(Player *self) {
    player_set_state((s32) self, 7);
    player_set_motion((s32) self, 0xF, 1, 2, 1.3f);
    func_002710C8(-2, 1, self->position.v);
    return 0;
}
