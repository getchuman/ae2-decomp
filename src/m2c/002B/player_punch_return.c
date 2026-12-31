#include "common.h"
#include "m2c_macros.h"
#include "player.h"

s128 sound_play(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 sound_play_inline(s32 a0) { return sound_play(a0); }
void camera_shake(f32, f32, f32, s32);
static inline void camera_shake_inline(f32 a1, f32 a2, f32 a3, s32 a0) { camera_shake(a1, a2, a3, a0); }
void player_set_motion(s32, u8, s32, s32, f32);
s128 player_fall(s32, s32, f32, f32);
static inline s128 player_fall_inline(s32 a0, s32 a1, f32 a2, f32 a3) { return player_fall(a0, a1, a2, a3); }
s128 player_set_stand(s32, s32);
s32 player_set_creep(s32, s32);
void player_set_face(s32);

void player_punch_return(Player *self) {
    self->unkF8C = 0.0f;
    self->unkF90 = (f32) 0.1f;
    self->unkF80 = (f32) (0.5f * self->unkF80);
    self->unkF94 = 2.0f;
    M2C_FIELD((s32) self, f32 *, 0xF84) = (f32) -0.00001f;
    M2C_FIELD((s32) self, f32 *, 0xF88) = (f32) 0.2f;
    self->unk88C = 1;
    M2C_FIELD((s32) self, s32 *, 0x884) = 0;
    M2C_FIELD((s32) self, s32 *, 0x888) = 0;
    camera_shake_inline(0.25f, 9.0f, (self->unkF8C), 0x10);
    sound_play_inline(0x881);
    if (self->state == 0x26) {
        player_set_creep((s32) self, 2);
    } else if (self->air != 0) {
        self->state = -1;
        player_fall_inline((s32) self, 1, 1.0f, self->jump_speed.f[1]);
        player_set_motion((s32) self, 0xA, 1, 0, 0.5f);
        self->frame = 10.0f;
    } else {
        player_set_stand((s32) self, 5);
    }
    player_set_face(0);
}
