#include "common.h"
#include "vu0.h"
#include "float_minmax.h"
#include "globals/D_003E01C0.h"
#include "game.h"

/* The names are guesses. */
typedef struct {
    u8 pad0[0x364];
    s32 state;
    u8 pad368[0xC4];
    f32 unk42C;
    u8 pad430[0x104];
    f32 rate;
    s8 unk538;
    u8 pad539[0x2B];
    f32 unk564;
    u8 pad568[8];
    f32 unk570, unk574, unk578;
    u8 pad57C[0x364];
    s128 unk8E0;
    u8 pad8F0[0x58];
    f32 unk948;
    u8 pad94C[0x88];
    s32 unk9D4;
    u8 pad9D8[0x1C8];
    s128 hand;
    u8 padBB0[0x20C];
    s32 unkDBC, unkDC0;
    f32 blow;
    s32 unkDC8, unkDCC, unkDD0;
    u8 padDD4[0x11C];
    f32 turn, height, speed;
    u8 padEFC[0x16C];
    s32 sounds[3];
} Player;

void player_watergun_stop(Player *);
s32 camera_is_free(void);
void sound_stop(s32);
s32 sound_play(s32);
f32 float_cos(f32); /* the cosine */
void player_set_motion_group(Player *, s32);
s128 shot_make(s128, s128, s128, s32, s128);
s32 effect_make(s128, s128);
void *effect_follow(s32, s128 *, s128 *, s32, s128);
s32 player_set_stand(Player *, s32);

extern s128 D_0051FAB0, D_0051FAC0, D_0051FAD0;
extern f32 D_00535940, D_00535944;

/* The sine of an angle in degrees, a quarter turn behind. */
static inline f32 wave(f32 degrees) {
    return float_cos(degrees * 3.1415926f * 0.0055555553f - 1.5707963f);
}

void player_watergun_update(Player *player) {
    s32 level = D_003E01C0.unk7C;

    if ((u32) (player->state - 7) < 3) {
        player_watergun_stop(player);
        return;
    }
    if (camera_is_free() != 0) {
        player->unk9D4 = 0;
        sound_stop(player->sounds[1]);
        player->sounds[1] = -1;
        sound_stop(player->sounds[0]);
        player->sounds[0] = -1;
        sound_stop(player->sounds[2]);
        player->sounds[2] = -1;
        return;
    }
    if (D_003E01C0.unk80 > 1.5f) {
        player->unk9D4 = player->unk42C;
    }
    if (player->unk9D4 > 0) {
        level = 3;
    }
    if (level > 0) {
        if (player->unkDC0 == 0) {
            player->blow = 0.7f;
        } else {
            player->blow += 0.05f;
        }
        player->unkDC0++;
    } else {
        player->unkDC0 = 0;
        player->blow -= 0.1f;
    }
    player->blow = float_clamp(player->blow, 0.0f, 1.0f);
    if (level > 0 || D_00535944 > 0.5f) {
        player_set_motion_group(player, 4);
    } else {
        player_set_motion_group(player, 3);
    }
    if (level > 0) {
        if (player->unkDBC == 0) {
            shot_make(D_0051FAB0, player->hand, player->unk8E0, 4,
                          vec_set(26.0f, 100.0f, player->blow + wave(player->unkDC0 * 12 % 360) * 0.1f, 0.0f));
            if (random_unit() < 0.3f) {
                effect_follow(effect_make(D_0051FAC0, (s128) 0), &player->hand, &player->unk8E0, 0, (s128) 0);
            }
            if (random_unit() < 0.1f) {
                effect_make(D_0051FAD0, player->hand);
            }
            player->unkDBC = 6;
        }
        player->unkDBC--;
        if (player->unkDCC < 0x78) {
            player->unkDCC++;
        }
        if (player->state == 3) {
            player->unkDCC -= 2;
            if (player->unkDCC < 2) {
                player->unkDCC = 0;
            }
        }
    } else {
        if (player->unkDBC != 0) {
            player->unkDBC--;
        }
        player->unkDC8 = 0;
        player->unkDCC--;
        if (player->unkDCC < 2) {
            player->unkDCC = 0;
        }
    }
    if (level > 0) {
        player->unk564 = random_unit() * 0.1f;
        player->unk570 = wave(D_003B20A0.frame * 32 % 360) * 0.017453292f + -0.08726645f;
        player->unk948 = 0.15707961f;
        if (player->sounds[0] < 0) {
            player->sounds[0] = sound_play(0x890);
        }
        if (player->sounds[1] < 0) {
            player->sounds[1] = sound_play(0x891);
        }
    } else {
        player->rate = 1.0f;
        sound_stop(player->sounds[1]);
        player->sounds[1] = -1;
        sound_stop(player->sounds[0]);
        player->sounds[0] = -1;
    }
    if (player->unk538 != 0) {
        player_set_stand(player, 0);
    }
    if (D_00535940 > 0.0f) {
        player->unk570 = 0.0f;
    }
    player->unk578 *= 0.6f;
    if (player->sounds[2] >= 0 && player->unkDD0 != 0 && --player->unkDD0 <= 0) {
        sound_stop(player->sounds[2]);
        player->sounds[2] = -1;
    }
    player->turn = float_mod(player->turn + player->blow * 0.3490658f, 6.2831851f);
    player->height += player->speed;
    player->speed -= 0.05235987f;
    if (player->height <= 0.0f) {
        player->speed = player->speed * -0.3f + (random_unit() * 0.26179935f + 0.08726645f) * player->blow;
    }
}
