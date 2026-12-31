#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"

f32 float_cos(f32);
s128 sound_play(s32);
void player_brake(s32, s32, f32);
s128 player_set_stand(s32, s32);
void player_net_slow(s32);
s32 player_net_next_swing(s32);
void player_set_face(s32);
extern M2C_UNK D_004D5320[];
extern f32 D_00535940;
extern f32 D_00535944;
extern s8 D_00535959;

void player_net_search_update(Player *self) {
    u8 temp_v0;

    if (self->unk10C1 != 0) {
        if ((--self->unk10C1 << 0x18) <= 0) {
            player_set_face(5);
            sound_play(0x1807);
        }
    }
    if ((self->ended != 0) || ((D_00535940 > 0.5f) && (self->frame >= 12.0f))) {
        player_set_stand((s32) self, 6);
        player_set_face(0);
        self->unkC0C = -1;
        return;
    }
    if (0.9f <= D_00535944) {
        self->unkC08 = (s32) (self->unkC08 + 1);
    }
    if (self->unkC08 >= 7) {
        if (!(vec_x(vec_dot(self->direction.v, vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0)))) < float_cos(0.8726645f))) {
            goto block_12;
        }
        goto block_15;
    }
block_12:
    if ((D_00535944 >= 1.0f) && (D_00535959 != 0)) {
block_15:
        self->unkBF0.v = vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0));
    }
    if (player_net_next_swing((s32) self) == 0) {
        player_brake((s32) self, 5, 0.95f);
        player_net_slow((s32) self);
    }
}
