#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"
#include "game.h"

s128 sound_play(s32);
s128 player_set_stand(s32, s32);
void player_foot_dust(s32, f32, f32, f32);
void player_slide_dust(s32, f32, f32, f32);
void player_net_swing(s32);
void player_net_hit_stop(s32);
void player_net_swing_update(s32);
void player_net_hold_update(s32);
void player_net_swing_end_update(s32);
void player_net_turn_update(s32);
void player_net_creep_update(s32);
void player_net_spin_update(s32);
void player_net_search_update(s32);
void player_net_bounce_update(s32);
void player_water_net_update(s32);
extern M2C_UNK D_004D5320[];
extern f32 D_00535944;
extern s8 D_00535959;

void player_net_update(Player *self) {
    s32 temp_v1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;

    temp_v1 = 0;
    if (self->unk37A != 0) {
        player_water_net_update((s32) self);
        return;
    }
    if ((u32) (self->motion - 0x98) < 2U) {
        self->state = -1;
        player_set_stand((s32) self, 5);
    }
    self->unkC4D = 0;
    if (self->shake != 0) {
        player_net_hit_stop((s32) self);
        return;
    }
    if (self->state != 0x30) {
        if (self->unk10C2 != 0) {
            if (--self->unk10C2 <= 0) {
                if (D_003B20A0.stage != 0x1E) {
                    sound_play(0x1142);
                }
                sound_play(0x46);
            }
        }
        if (self->air != 0) {
            if (self->unkA4E != 0) {
                player_foot_dust((s32) self, 0.7f, 0.7f, (random_unit() * 0.6f) + 0.5f);
                player_slide_dust((s32) self, 0.4f, 0.4f, (random_unit() * 0.4f) + 0.5f);
                if (--self->unkA4E <= 0) {
                    M2C_MEMBER((void *)D_004D5320, f32 *, 0) = (f32) self->direction.f[0];
                    temp_v1 = 1;
                    D_00535944 = 1.0f;
                    M2C_MEMBER((void *)D_004D5320, f32 *, 8) = (f32) self->direction.f[2];
                }
            }
        }
        if ((D_00535959 != 0) && (self->air == 1)) {
            self->unkBF0.v = vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0));
        }
        self->unkC10 = 0;
        if (((temp_v1 == 0) && (D_00535959 == 0)) || (self->air == 1) || (self->state == 0x16) || (self->state == 0x17)) {
            if (vec_is_nonzero(self->unkBF0.v) != 0) {
                if ((self->air == 2) || ((self->motion == 0xF) && (self->frame >= 20.0f))) {
                    goto block_31;
                }
            }
        } else {
        block_31:
            player_net_swing((s32) self);
        }
        if ((u32) (self->motion - 0x8C) < 0xCU) {
            switch (self->motion) {
            case 0x8C:
                player_net_swing_update((s32) self);
                break;
            case 0x91:
                player_net_hold_update((s32) self);
                break;
            case 0x92:
                player_net_swing_end_update((s32) self);
                break;
            case 0x8D:
            case 0x8E:
            case 0x8F:
            case 0x90:
                player_net_turn_update((s32) self);
                break;
            case 0x96:
            case 0x97:
                player_net_spin_update((s32) self);
                break;
            case 0x95:
                player_net_creep_update((s32) self);
                break;
            case 0x94:
                player_net_search_update((s32) self);
                break;
            case 0x93:
                player_net_bounce_update((s32) self);
                break;
            }
        } else {
            self->unkC50 = (f32) ((self->unkC50 * 0.8f) + 0.23999997f);
        }
        if (self->unkA68 < 0x1E) {
            self->unk88C = 1;
        }
    }
}
