#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "globals/D_003E0660.h"
#include "player.h"
#include "game.h"
#include "version.h"
s128 func_00144770(void);
void func_00192E70(s32);
void func_0019A6E0(s32, f32);
void mode_request(s32);
void map_request(s32);
s32 map_find_by_type(s32);
s128 sound_play(s32);
void channel_stop(s32);
void channel_set_volume(s32, s32, s32);
void func_001BD010(void);
void fade_start(s32, s32, s128);
void func_00246628(s32);
void camera_shake(f32, f32, f32, s32);
s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
s32 pipocchi_is_present(void);
void pipocchi_player_dead(s32);
void player_set_revivable(s32);
s32 player_is_revivable(void) __attribute__((pure));
s128 player_fall(s32, s32, f32, f32);
void player_punch_reset(s32);
s32 player_health(void);
void player_lose_health(s32, s32);

extern s128 D_0051F320;
extern s128 D_0051F330;
extern s128 D_0051F340;
extern s128 D_0051F350;

void player_dead_update(Player *self) {
    f32 temp_f0;
    f32 height;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f2;
    f32 temp_f2_2;
    s128 temp_a1;
    s128 temp_s0;
    s128 temp_v0;
    s128 zero;
    s32 destination;
    s32 remaining;
    s32 transition;
    s32 special;
    s8 mode;

    self->rate = 1.0f;
    mode = self->unk37B;
    self->lean.v = (s128) 0;
    self->speed.f[0] = 0.0f;
    self->speed.w[2] = 0;
    switch (mode) {
    case 0:
        if (self->motion == 0xD2) {
            if (self->ended == 0) {
                self->unk10C4 = (s32) (self->unk10C4 + 1);
                if ((self->unk10C0 != 0) && (self->frame >= 66.5f)) {
                    temp_v0 = (s128) 0;
                    temp_s0 = vec_add(self->left_foot.v, vec_with_y(temp_v0, -4.9999996f));
                    self->unk10C0 = 0;
                    camera_shake(0.5f, 12.0f, 0.0f, 0xD);
                    effect_make_turned(D_0051F320, temp_s0, (s128) 0, 1.0f);
                    effect_make_turned(D_0051F330, temp_s0, (s128) 0, 1.5f);
                    effect_make_turned(D_0051F340, temp_s0, (s128) 0, 0.8f);
                    sound_play(0x72);
                }
            }
            if ((self->unk10C1 != 0) && (self->frame >= 15.0f)) {
                self->unk10C1 = 0;
                if (random_unit() < 0.5f) {
                    sound_play(0x1825);
                } else {
                    sound_play(0x1826);
                }
            }
            if (self->unk10C4 == FRAMES(0xD0)) {
                if ((pipocchi_is_present() == 0) || (player_is_revivable() == 0)) {
                    sound_play(0x1814);
                    func_00246628(0);
                } else {
                    pipocchi_player_dead(1);
                    self->unk10C4 = EUROPE(99999999, 83333333);
                    player_set_revivable(0);
                }
            }
        }
        if (self->air != 0) {
            temp_f0 = self->jump_speed.f[1] - self->gravity;
            self->jump_speed.f[1] = temp_f0;
            if (temp_f0 < -PER_FRAME(5.9999996f)) {
                self->jump_speed.f[1] = (f32) -PER_FRAME(5.9999996f);
            }
            self->speed.f[1] = (f32) self->jump_speed.f[1];
            if (self->frame >= 50.0f) {
                self->frame = 50.0f;
            }
        }
        break;
    case 1:
        self->jump_speed.f[0] = (f32) (self->jump_speed.f[0] * 0.92f);
        self->jump_speed.f[2] = (f32) (self->jump_speed.f[2] * 0.92f);
        break;
    case 2:
        temp_f0_2 = self->unkA08;
        temp_f0_3 = temp_f0_2 + 0.1f;
        self->unkA08 = temp_f0_3;
        self->position.f[1] = (f32) (self->position.f[1] + temp_f0_2 + 0.2f);
        temp_f2 = self->speed.f[0];
        if (temp_f2 < temp_f0_3) {
            self->unkA08 = temp_f2;
        }
        height = self->position.f[1];
        temp_f2_2 = self->water;
        if (temp_f2_2 <= height) {
            self->position.f[1] = temp_f2_2;
            if (random_unit() < 0.07f) {
                temp_a1 = self->position.v;
                effect_make(D_0051F350, vec_with_y(temp_a1, temp_f2_2 + 0.99999995f));
            }
        }
        break;
    }
    if (self->unk10C4 > 0) {
        if (self->unk10C4 == FRAMES(0x78)) {
            if (pipocchi_is_present() != 0) {
                if (random_unit() < 0.5f) {
                    sound_play(0x18A2);
                } else {
                    sound_play(0x18A4);
                }
            }
        }
        remaining = self->unk10C4 - 1;
        self->unk10C4 = remaining;
        if (remaining <= 0) {
            transition = 1;
            special = 0;
            if ((D_003B20A0.stage == 6) || (D_003B20A0.stage == 0x1A) || (D_003B20A0.stage == 0x1D)) {
                special = 1;
            }
            if (((u32) ((u8) self->unk37B - 1) < 2U) && (player_health() > 0)) {
                if (special == 0) {
                    D_003B20A0.retry = 1;
                    transition = 0;
                    mode_request(4);
                } else {
                    self->air = 0;
                    self->state = -1;
                    zero = (s128) 0;
                    self->jump_speed.v = zero;
                    transition = 0;
                    self->speed.v = zero;
                    self->position.v = func_00144770();
#ifndef VERSION_SCPS_15025
                    player_punch_reset((s32) self);
#endif
                    player_fall((s32) self, 1, 0.0f, 0.0f);
                    self->unk380 = (s32) self->unk440;
                }
            }
            if (transition != 0) {
                void *globals = &D_003B20A0;
                s32 flag;

                s32 check = D_003B20A0.unkCC;
                flag = (u8) D_003B20A0.unkCC;
                if (check) goto change;
                if (D_003B20A0.stage != 0x1E) {
                    player_lose_health(0x32, 1);
                    D_003E0660.unk8--;
                    player_set_revivable(1);
                    flag = (u8) D_003B20A0.unkCC;
                }
                if (flag) {
                change:

                    destination = map_find_by_type(D_003B20A0.stage);
                    if (D_003B20A0.map == 0x5C) {
                        destination = 0x5B;
                    }
                    func_001BD010();
                    map_request(destination);
                    mode_request(3);
                    channel_stop(1);
                    return;
                } else {
                    if (D_003E0660.unk8 < 0) {
                        D_003E0660.unk8 = 0;
                        mode_request(8);
                        return;
                    }
                    mode_request(4);
                    return;
                }
            }
        } else {
            if (remaining == 0x78) {
                func_00192E70(0);
                fade_start(9, 0x79, vec_words(0, 0, 0, 0));
                sound_play(0x39);
                func_0019A6E0(0, 0.0f);
                if (player_health() < 5) {
                    channel_set_volume(1, 0, 0x50);
                }
            }
            if ((self->unk10C4 == 0x28) && (player_health() < 5)) {
                channel_stop(1);
                return;
            }
        }
    }
}
