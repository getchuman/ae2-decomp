#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"
#include "game.h"
#include "version.h"

s128 sound_play(s32);
s32 map_hit_line(s128, s128, s32, s32, s32, u64);
s32 shots_end(s32);
void player_set_revivable(s32);
s32 player_set_state(s32, s32);
void player_set_motion(s32, s32, s32, s32, f32);
s128 player_fall(s32, s32, f32, f32);
void player_vibrate(s32, s32);
void player_freeze(s32);
void player_lose_health(s32, s32);
void player_stop_sounds(void);
void player_set_face(s32);

void player_die(Player *self, s32 arg1) {
    u8 sp[0x20];
    s32 temp_v1;

    player_freeze(0);
    temp_v1 = self->state;
    if (temp_v1 == 0x2D) {
        goto block_18;
    }
    if (temp_v1 == 0x31) {
        goto block_18;
    }
    if ((u32) (temp_v1 - 0x11) < 2U) {
        goto block_4;
    }
    goto block_8;
block_4:
    player_set_state((s32) self, 0x2D);
    player_set_motion((s32) self, 0xD3, 1, 5, 1.0f);
    if (D_003B20A0.stage == 0x1E) {
        goto block_7;
    }
    player_lose_health(0xA, 0);
block_7:
    self->unk10C4 = FRAMES(0xD2);
    self->unk37B = 2;
    self->speed.v = (s128) 0;
    self->unkA08 = (f32) -0.4f;
    sound_play(0x1812);
    goto block_15;
block_8:
    player_lose_health(0x32, 1);
    if (map_hit_line(vec_add(self->position.v, vec_with_y((s128) 0, 8.1249991f)), vec_add(self->position.v, vec_with_y((s128) 0, -0.99999995f)), (s32) sp, (s32) (sp + 0x10), 7, (u32) (s32) self) == 0) {
        goto block_10;
    }
    goto block_13;
block_10:
    player_fall((s32) self, 0, 0.0f, 0.0f);
    goto block_14;
block_13:
    self->jump_speed.v = (s128) 0;
    self->speed.v = (s128) 0;
block_14:
    self->unk530 = 1.0f;
    player_set_state((s32) self, 0x2D);
    player_set_motion((s32) self, 0xD2, 1, 2, 0.8f);
    self->unk10C4 = FRAMES(0xF0);
    self->unk37B = 0;
    self->unk10C1 = self->unk10C0 = 1;
block_15:
    shots_end(3);
    shots_end(5);
    player_set_face(5);
    player_stop_sounds();
    player_vibrate((s32) self, 1);
    if (arg1 == 0) {
        goto block_17;
    }
    if (self->unkFA0 == 0) {
        goto block_19;
    }
block_17:
    player_set_revivable(0);
block_18:
block_19:
    return;
}
