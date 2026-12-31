#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"

/* The names are guesses. */
typedef struct {
    u8 pad0[0x364];
    s32 state;
    u8 pad368[0x94];
    f32 unk3FC;
    u8 pad400[0x110];
    s32 anim;
    s32 unk514;
    s32 loops;
    u8 pad51C[0x14];
    f32 rate;
    u8 pad534[0x3C];
    VecUnion unk570;
    u8 pad580[0x320];
    VecUnion pos;
    u8 pad8B0[0x40];
    VecUnion unk8F0;
    u8 pad900[0x7C];
    s32 air;
    u8 pad980[0x20];
    VecUnion speed, start;
    u8 pad9C0[0x24C];
    s32 unkC0C, unkC10;
    u8 padC14[0x2B1];
    s8 unkEC5;
    s16 unkEC6;
    f32 turns;
    s32 last;
    f32 angle, spin, size, unkEDC;
    VecUnion unkEE0;
    u8 padEF0[0x168];
    s32 sound;
} Player;
typedef struct {
    u8 pad0[0x7C];
    s32 turn;
    f32 stick;
} Pad;

void player_set_way(Player *, s128, f32);
s32 player_set_state(Player *, s32);
void player_start_motion(Player *, s32, f32, s32);
void player_set_blend_time(Player *, s32);
void player_set_takeoff(Player *, s32);
s32 player_fall(Player *, s32, f32, f32);
s32 player_set_stand(Player *, s32);
void sound_stop(s32);
s32 sound_play(s32);
void player_vibrate(Player *, u32);
void player_stop_vibration(Player *, s32);
void player_set_attack_reach(Player *, f32);
void player_start_trail(Player *, f32, f32, s32, s128, s128);
void player_tombo_fly(Player *);
u32 player_attack_next_number(void);

extern Pad D_003E01C0;
extern s128 D_004D5310[];
extern f32 D_00535940, D_00535944;

void player_tombo_update(Player *player) {
    s32 air = player->air;
    s32 low = 0;
    s32 up = air != 0;
    s32 turns, state, anim;
    f32 stick;

    if ((u32) (air - 12) < 2 || (air == 2 && player->pos.f[1] < player->start.f[1]) || (air == 3 && player->pos.f[1] < player->start.f[1])) {
        low = 1;
    }
    turns = player->turns;
    stick = D_003E01C0.stick;
    if (D_003E01C0.turn == 0) {
        player->last = 0;
        player->turns = 0.0f;
    } else if (player->last != D_003E01C0.turn) {
        player->last = D_003E01C0.turn;
        player->turns += 1.0f;
    }
    state = player->state;
    if ((u32) (state - 7) < 3) {
        return;
    }
    if (player->size > 0.3f) {
        player_start_trail(player, 0.0f, 9999.0f, 4, vec_words(90, 240, 160, 110), vec_words(20, 180, 120, 40));
        state = player->state;
    } else {
        player->unkC10 = 0;
        player->unkC0C = -1;
    }
    if (turns > 0 && state != 0x18 && state != 0x19 && state != 0x1A) {
        if (!up && state == 0) {
            player_start_motion(player, 0x9B, stick * 0.2f + 0.6f, 2);
            player_set_state(player, 0x18);
            player->angle = 0.0f;
            player->size = 0.1f;
            player->spin = 0.0f;
            sound_stop(player->sound);
            player->sound = -1;
            player->sound = sound_play(0x860);
            state = player->state;
        } else {
            player->spin = 0.31415922f;
            player->size = 0.2f;
        }
    }
    if (state == 0x18 && player->air == 0 && player->anim != 0x9C) {
        if (stick > 0.0f) {
            player->rate = stick * 0.2f + 0.6f;
        }
        player->unk8F0.f[0] *= 0.92f;
        player->unk8F0.f[2] *= 0.92f;
        player->unk570.f[0] *= 0.6f;
        player->unk570.f[2] *= 0.6f;
        player->spin = 0.13962633f;
    }
    if (turns == 0 && stick == 0.0f) {
        if (state == 0x18) {
            player_set_stand(player, 10);
        }
        sound_stop(player->sound);
        player->sound = -1;
        player_stop_vibration(player, 8);
        state = player->state;
    } else if (!low ? (up ? turns > 0 : turns >= 2) : turns > 0) {
        anim = player->anim;
        if (anim != 0x9C && !(anim == 0x9B && player->loops < !up) && (up || stick >= 2.0f)) {
            air = player->air;
            if (air == 0 || (air != 11 && air != 13 && (low || player->speed.f[1] > player->unk3FC))) {
                s32 jump = 0, fresh = 0;

                if (air == 1) {
                    player->turns = 0.0f;
                } else if (air == 0 || (air == 12 && player->speed.f[1] >= 0.0f && player->unkEC5 == 0)) {
                    s128 pos = player->pos.v;

                    jump = 1;
                    fresh = 1;
                    player->speed.f[0] = 0.0f;
                    player->unkEE0.v = pos;
                    player->start.v = pos;
                    player->speed.f[1] = 0.0f;
                    player->speed.f[2] = 0.0f;
                    player_set_takeoff(player, 1);
                } else if (low || player->unkEC5 != 0) {
                    player->air = 13;
                    if (player->speed.f[1] < 0.0f) {
                        player->speed.f[1] += 0.6f;
                    }
                    jump = 1;
                    fresh = 0;
                    if (player->unkEC5 == 2) {
                        player->speed.f[1] = 0.0f;
                        player->speed.f[0] *= 0.5f;
                        player->speed.f[2] *= 0.5f;
                    }
                } else {
                    jump = 1;
                    fresh = 1;
                    player->speed.f[0] = 0.0f;
                    player->speed.f[2] = 0.0f;
                    player->speed.f[1] = 0.0f;
                }
                if (jump) {
                    player->unk8F0.f[1] = 0.0f;
                    player->size = 0.0f;
                    if (fresh) {
                        player_start_motion(player, 0x9C, 0.4f, 4);
                    } else {
                        player_start_motion(player, 0x9D, 1.0f, 6);
                        sound_stop(player->sound);
                        player->sound = -1;
                        player->sound = sound_play(0x861);
                    }
                    player_attack_next_number();
                    player_vibrate(player, 8);
                }
                state = player->state;
            }
        }
    }
    anim = player->anim;
    if (state == 0x18) {
        player->size = player->size * 0.6f + 0.15999998f;
    }
    if ((u32) (anim - 0x9C) < 2) {
        if (D_00535944 == 0.0f) {
            player->spin = float_max(player->spin * 0.93f, 0.26179934f);
        } else if (player->loops < 2) {
            player->size = player->size * 0.95f + 0.089999996f;
            player->spin = float_clamp(player->spin + 0.013962631f, 0.0f, 0.5235987f);
        } else if (player->loops == 2) {
            player->size = player->size * 0.95f + 0.089999996f;
            player->spin = float_clamp(player->spin + 0.024434605f, 0.0f, 0.5235987f);
        } else if (player->loops >= 3) {
            player->size = player->size * 0.96f + 0.04f;
            player->spin = float_clamp(player->spin + 0.034906583f, 0.0f, 0.5235987f);
        }
    }
    if ((u32) (state - 0x19) < 2) {
        if (D_00535940 > 0.0f) {
            player_set_way(player, vec_normalize(D_004D5310[0]), 0.069813165f);
        }
        if (turns == 0 && stick <= 2.0f) {
            player_fall(player, 1, 0.4f, player->speed.f[1]);
            player_set_blend_time(player, 0x14);
            if (player->speed.f[1] > 0.69999993f) {
                player->speed.f[1] = 0.69999993f;
            } else {
                player->speed.f[1] = 0.2f;
            }
            sound_stop(player->sound);
            player->sound = -1;
            player->unkEC5 = 1;
        }
    }
    player->angle = float_mod(player->angle + player->spin + 6.2831851f, 6.2831851f);
    player_tombo_fly(player);
    if (player->state != 0x19) {
        return;
    }
    player_set_attack_reach(player, 3.9999998f);
}
