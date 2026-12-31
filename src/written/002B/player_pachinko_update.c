#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"
#include "version.h"

/* The names are guesses. */
typedef union {
    s128 q;
    f32 f[4];
} Vec;
typedef struct {
    u8 unk0[0x364];
    s32 unk364;
    u8 unk368[0xA];
    s8 unk372;
    u8 unk373[0x19D];
    s32 action;
    u8 unk514[0x24];
    s8 unk538;
    u8 unk539[0x37];
    f32 unk570[4];
    u8 unk580[0x100];
    s128 unk680;
    u8 unk690[0x210];
    Vec place;
    u8 unk8B0[0x30];
    Vec dir;
    f32 speed[4];
    u8 unk900[0x2E0];
    s128 heading;
    u8 unkBF0[0x190];
    Vec target;
    s8 unkD90, unkD91, unkD92;
    f32 amount; /* the last value of D_00535944 that was followed */
    s32 unkD98, unkD9C, unkDA0;
    u8 unkDA4[4];
    s8 unkDA8;
    u8 unkDA9[0x23B];
    s32 unkFE4;
    u8 unkFE8[0xC];
    s32 unkFF4;
} Player;
typedef struct {
    s32 held, pressed;
} Buttons;

void func_00199648(s32, s32);
s32 sound_play(s32);
s128 view_eye(void);
s128 camera_eye(s32);
s128 camera_look(s32);
s128 camera_direction(s32);
void camera_look_around(s32, Player *);
s32 func_00270BE0(s32, Player *);
void func_00271000(s32, s32, f32);
s32 camera_is_free(void);
s32 func_002711F0(void);
void homing_targets_clear(void);
void homing_find_target(s128, s128, f32, f32);
void pachinko_shoot(s32, s128, s128);
s128 shot_position(s32);
void player_set_way(Player *, s128, f32);
s32 player_set_state(Player *, s32);
void player_start_motion(Player *, s32, f32, s32);
void player_set_motion(Player *, s32, s32, s32, f32);
s128 player_set_stand(Player *, s32);
s32 player_set_creep(Player *, s32);
void player_pachinko_change_ammo(Player *, s32);

extern Buttons D_003E01C0[];
extern s8 D_003E069A[];
extern s128 D_004D5320[];
extern f32 D_00535944;
extern s8 D_00535959;

/* Actions 0xA6, 0xA7 and 0xA8 follow each other, and so do 0xA9, 0xAA and 0xAB, which are used in the state `other`. */
void player_pachinko_update(Player *p) {
    s128 origin, dir;
    f32 amount = 0.0f;
    f32 height;
    s32 other = 0;
    s32 held;
    s32 aimed = camera_is_free();

    if ((u32)(p->action - 0xF) < 3 || p->action == 0xA9 || p->action == 0xAA || p->action == 0xAB) {
        other = 1;
    }
    if (p->unk372 == 0) {
        func_00199648(-1, 1);
    }
    if (D_00535944 > 0.0f && D_00535959 != 0) {
        p->unkD92 = 1;
    } else if (D_00535944 == 0.0f) {
        p->unkD92 = 0;
    }
    if (p->unkD92 != 0) {
        amount = D_00535944;
    }
    if (p->unk364 == 9) {
        return;
    }
    if (p->unk364 == 0x11 || p->unk364 == 0x12) {
        if (camera_is_free() != 0) {
            camera_look_around(0, p);
        }
        if (func_002711F0() != 0) {
            func_00270BE0(0, p);
        }
        return;
    }
    if (!(D_003E01C0->held & 2) || p->action == 0xA7 || p->action == 0xAA) {
        if (D_003E01C0->pressed & 4) {
            player_pachinko_change_ammo(p, -1);
            if (p->unkDA8 == 2) {
                homing_targets_clear();
            }
        }
    }
    p->unkD91 = 0;
    p->target.q = 0;
    p->unkD90 = 0;
    origin = p->unk680;
    dir = p->dir.q;
    if (aimed != 0) {
        s128 up;

        dir = camera_direction(-1);
        height = 3.9999998f;
        up = 0;
        if (other == 0) {
            height = 12.9999991f;
        }
        origin = vec_add_xyz(vec_add_xyz(p->place.q, vec_with_y(up, height)), vec_scale(dir, 2.9999998f));
        p->target.q = vec_add_xyz(origin, vec_scale(dir, 100.0f));
        if (amount != 0.0f) {
            p->unkD90 = 1;
        }
    }
    if (amount != 0.0f && p->action != 0xA6 && p->action != 0xA9 && p->action != 0xA7 && p->action != 0xAA &&
        p->action != 0xA8 && p->action != 0xAB) {
        player_set_motion(p, other ? 0xA9 : 0xA6, 1, 2, 2.0f);
        player_set_state(p, 0x1F);
        p->amount = 0.0f;
        if (aimed == 0) {
            p->heading = vec_normalize(vec_mul(D_004D5320[0], vec_set(-1.0f, 1.0f, -1.0f, 1.0f)));
        }
        p->unkD98 = 0;
        homing_targets_clear();
        sound_play(0x830);
    }
    if (p->action == 0xA6 || p->action == 0xA7 || p->action == 0xA9 || p->action == 0xAA) {
        p->speed[0] *= 0.94f;
        p->speed[2] *= 0.94f;
        held = D_003E01C0->held & 2;
        p->unk570[0] *= 0.8f;
        p->unk570[2] *= 0.8f;
        if (aimed == 0 && amount == p->amount) {
            p->heading = vec_normalize(vec_mul(D_004D5320[0], vec_set(-1.0f, 1.0f, -1.0f, 1.0f)));
        }
        if (++p->unkD98 >= FRAMES(13)) {
            if (p->action == 0xA6 || (!held && p->action == 0xAA)) {
                player_start_motion(p, 0xA7, 1.0f, 0);
            } else if (p->action == 0xA9 || (held && p->action == 0xA7)) {
                player_start_motion(p, 0xAA, 1.0f, 0);
            }
        }
        if (p->amount < amount) {
            p->amount = amount;
            p->unkD9C = 0;
        } else if (amount < p->amount) {
            p->unkD9C++;
        }
        if (p->unkDA8 == 2 && D_003E069A[0] > 0) {
            homing_find_target(view_eye(), dir, 0.13962633f, 250.0f);
        }
        if (amount == 0.0f) {
            if ((p->unkD9C >= 7 && (p->action == 0xA7 || p->action == 0xAA)) || p->action == 0xA6 || p->action == 0xA9) {
                if (p->action == 0xA9 || p->action == 0xAA) {
                    player_set_creep(p, 0);
                } else {
                    player_set_stand(p, 5);
                }
            } else {
                if (p->action == 0xAA) {
                    player_set_motion(p, 0xAB, 1, 0, 1.0f);
                } else {
                    player_set_motion(p, 0xA8, 1, 0, 1.0f);
                }
                player_set_state(p, 0x20);
                p->unkDA0 = 0;
            }
        }
        if (aimed == 0) {
            player_set_way(p, p->heading, 0.05235987f);
        }
    } else {
        p->unkD98 = 0;
        if (p->action != 0xA8 && p->action != 0xAB && vec_is_zero(shot_position(2))) {
            homing_targets_clear();
        }
    }
    if (p->action == 0xA8 || p->action == 0xAB) {
        p->speed[0] *= 0.94f;
        p->speed[2] *= 0.94f;
        if (++p->unkDA0 == 4) {
            pachinko_shoot(p->unkDA8, origin, dir);
            sound_play(0x831);
        }
        if (p->unk538 != 0) {
            if (p->action == 0xAB) {
                player_set_creep(p, 4);
            } else {
                player_set_stand(p, 4);
            }
        }
    }
    if (p->action >= 0xA6 && p->action <= 0xAB) {
        p->unkFE4 = 0;
        if (aimed == 0) {
            p->target.f[0] = p->place.f[0] + p->dir.f[0] * 100.0f;
            p->target.f[1] = p->place.f[1] + (other ? 1.9999999f : 10.0f);
            p->target.f[2] = p->place.f[2] + p->dir.f[2] * 100.0f;
            p->target.f[3] = 1.0f;
        }
    }
    if (aimed != 0) {
        s128 to = camera_look(-1);

        player_set_way(p, vec_normalize(vec_with_y(vec_sub(to, camera_eye(-1)), 0.0f)), 0.3490658f);
    }
    if (D_003B20A0.pause != 0) {
        return;
    }
    if ((camera_is_free() == 0 && (D_003E01C0->pressed & 0x100) && amount == 0.0f) || p->unkD92 != 0) {
        if (camera_is_free() == 0) {
            camera_look_around(1, p);
            func_00271000(0, 0, 0.0f);
            p->unkFF4 = 0;
        }
    }
}
