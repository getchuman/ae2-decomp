#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"

void player_set_motion(s32, s32, s32, s32, f32);
s128 player_set_stand(s32, s32);
void player_set_face(s32);
void player_reset_camera(void);

void player_dam_fall_update(Player *self) {
    s128 temp_v1_2;
    s32 temp_v1;

    player_reset_camera();
    temp_v1 = self->motion;
    if (temp_v1 != 0xCB) {
        goto block_5;
    }
    temp_v1_2 = self->jump_speed.v;
    self->speed.v = temp_v1_2;
    self->jump_speed.v = vec_add_xyz(temp_v1_2, vec_set(0.0f, -0.119999983f, 0.0f, 0.0f));
    if (self->air != 0) {
        goto block_9;
    }
    if (self->ended == 0) {
        goto block_9;
    }
    player_set_motion((s32) self, 0xCC, 1, 4, 1.0f);
    player_set_face(0);
    return;
block_5:
    if (temp_v1 != 0xCC) {
        goto block_9;
    }
    if (self->ended == 0) {
        goto block_9;
    }
    player_set_stand((s32) self, 6);
    self->unk380 = (s32) self->unk440;
    player_set_face(0);
    return;
block_9:
    return;
}
