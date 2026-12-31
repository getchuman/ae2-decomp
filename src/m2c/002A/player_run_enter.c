#include "common.h"
#include "m2c_macros.h"
#include "player.h"

void player_set_motion(s32, u32, s32, s32, f32);
void player_set_face(s32);
extern M2C_UNK D_004D583C[];

s32 player_run_enter(Player *self) {
    void *base_D_004D583C;
    if (self->motion == 7) {
        goto block_2;
    }
    player_set_motion((s32) self, 7, 1, 0, 1.0f);
    base_D_004D583C = D_004D583C;
    self->frame = (f32) *(f32 *)(base_D_004D583C + (4 * self->foot));
block_2:
    player_set_face(0);
    self->state = 3;
    return 0;
}
