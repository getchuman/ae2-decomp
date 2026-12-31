#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"
#include "version.h"

s128 sound_play(s32);
void player_set_motion(s32, s32, s32, s32, f32);
s128 player_set_stand(s32, s32);

extern M2C_UNK D_003E01C0[];
extern M2C_UNK D_004D5310[];
extern f32 D_00535940;

void player_edge_hang_update(Player *self) {
    s32 active = (M2C_MEMBER((s32) self, u64 *, 0x498) & (0xFFFFULL << 32)) != 0;
    f32 along;
    s32 status;

    status = self->motion;
    if (status == 0xC2) {
        along = vec_x(vec_dot(M2C_MEMBER((void *)D_004D5310, s128 *, 0), self->direction.v));
        if (self->unk9DB != 0) {
            along = 1.0f;
        }
        self->unk9DC++;
        if (self->unk9D9 != 0 || active || (M2C_MEMBER((void *)D_003E01C0, s8 *, 0x34) != 0 && along < 0.0f && self->unk9DC >= FRAMES(0x10))) {
            player_set_motion((s32) self, 0xC, 1, 0, 0.5f);
            self->state = 6;
            self->air = 12;
            self->unk980 = 12;
            self->jump_speed.f[1] = -0.1f;
            self->jump_speed.f[0] = self->direction.f[0] * -0.05f;
            self->position.f[0] -= self->direction.f[0] * 9.9999991f;
            self->jump_speed.f[2] = self->direction.f[2] * -0.05f;
            self->position.f[1] -= 18.249997f;
            self->unk9DB = 0;
            self->position.f[2] -= self->direction.f[2] * 9.9999991f;
            self->unkEC5 = 2;
            self->unkFE4 = 60;
            sound_play(0x1802);
            status = self->motion;
        } else if (self->unk9DA != 0 || (M2C_MEMBER(((self->unk36C * 0x90) + (void *)D_003E01C0), s32 *, 4) & 0xA00) || (D_00535940 > 0.0f && along >= 0.0f)) {
            player_set_motion((s32) self, 0xC3, 1, 2, 1.4f);
            self->unk9DB = 0;
            self->air = 0;
            sound_play(0x1804);
            status = self->motion;
        }
    }
    if (status == 0xC3 && self->ended != 0) {
        self->foot = 0;
        player_set_stand((s32) self, 0);
    }
    self->speed.v = 0;
    self->jump_speed.v = 0;
    self->unk9D9 = 0;
}
