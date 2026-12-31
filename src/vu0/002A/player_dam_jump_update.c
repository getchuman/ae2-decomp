#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"
#include "game.h"
#include "version.h"

s128 sound_play(s32);
s32 effect_make_turned(s128, s128, s128, f32);
s32 effect_follow(s32, s32, s32, s32, s128);
void player_start_motion(s32, s32, f32, s32);
void player_set_takeoff(s32, s32);
void player_check_jump(s32);
void player_slide_dust(s32, f32, f32, f32);
void player_reset_camera(void);
extern M2C_UNK D_0051F2A0[];

void player_dam_jump_update(Player *self) {
    player_reset_camera();
    if (self->motion == 0xC8) {
        self->unk380 = FRAMES(0x3C);
        if (self->ended != 0) {
            player_start_motion((s32) self, 0xC9, 1.0f, 3);
            sound_play(0x1813);
            player_set_takeoff((s32) self, 1);
            self->jump_from.v = (s128) self->position.v;
            self->air = 7;
            goto block_5;
        }
        self->speed.v = (s128) 0;
        return;
    }
block_5:
    if (self->air == 7) {
        self->jump_speed.f[1] = (f32) (self->jump_speed.f[1] + 0.019999996f);
    }
    if (self->motion == 0xC9) {
        self->jump_speed.f[0] = (f32) (self->jump_speed.f[0] * 0.97f);
        self->jump_speed.f[2] = (f32) (self->jump_speed.f[2] * 0.97f);
        self->speed.v = self->jump_speed.v;
        player_check_jump((s32) self);
        if (((u32) D_003B20A0.frame % 3U) == 0) {
            effect_follow(effect_make_turned(M2C_MEMBER((void *)D_0051F2A0, VecUnion *, 0).v, (s128) 0, (s128) 0, (random_unit() * 0.3f) + 0.2f), (s32) self + 0x6D0, 0, 0, vec_set(0.0f, 6.499999f, 0.0f, 0.0f));
        }
        player_slide_dust((s32) self, 0.2f, 0.2f, 1.0f);
    }
}
