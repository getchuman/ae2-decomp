#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "script_stack.h"
#include "vu0.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x510];
    s32 action, unk514, unk518;
    u8 unk51C[8];
    f32 frame;
    u8 unk528[4];
    f32 frames;
    u8 unk530[4];
    f32 unk534;
    u8 unk538[2];
    s8 unk53A;
    u8 unk53B[0x255];
    s128 matrix[4];
    void *rope;
    u8 unk7D4[0xCC];
    s128 place;
    u8 unk8B0[0x40];
    VecUnion unk8F0;
    u8 unk900[0xA0];
    VecUnion unk9A0;
    u8 unk9B0[0x28];
    s8 at_end;
    u8 unk9D9[0xB];
    s32 unk9E4;
    f32 length, along, speed;
    u8 unk9F4[4];
    f32 turn, turning, slide;
    u8 unkA04[0x5DC];
    f32 sway;
} Player;
typedef struct {
    f32 x, unk4, y, unkC;
} Stick;

s32 sound_play(s32);
s32 map_hit_line(s128, s128, s128 *, s128 *, s32, u64);
void player_set_way(Player *, s128, f32);
void player_start_motion(Player *, s32, f32, s32);
s32 player_climb_set(s32, s32, f32, f32, f32, f32);

extern s32 D_003E01C4[];
extern Stick D_004D5330;
extern f32 D_004D54A8[];
extern f32 D_00535940;

static inline s128 script_float(f32 value) {
    s128 r;

    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(value));
    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(r));
    return r;
}

static inline void rope_message_14(s32 who, s128 a, s32 b) {
    script_begin();
    script_push(a);
    script_push(script_int(b));
    SCRIPT_RECEIVER(who)(who, 14, (s128) 0);
    script_end();
}

static inline void rope_message_15(s32 who, s128 along, f32 turn) {
    script_begin();
    script_push(along);
    script_push(script_float(turn));
    SCRIPT_RECEIVER(who)(who, 15, (s128) 0);
    script_end();
}

/* Moves the player along a rope and around it, following the stick. */
void player_climb_update(Player *p) {
    VecUnion at, normal;
    s32 hits[5];
    s128 m[4];
    VecUnion lower, upper;
    f32 zero = 0.0f;
    f32 most, step;
    s32 i;

    most = 1.0f - 13.487498f / p->length;
    rope_message_14((s32) p->rope, 0, (s32) m);
    mat_copy(p->matrix, m);
    p->place = m[3];
    for (i = 0; i < 5; i++) {
        u64 who;

        lower.v = vec_unit_w();
        lower.f[0] = D_004D54A8[i] * 4.9999996f;
        lower.f[1] = 4.9999996f;
        lower.f[2] = -2.9999998f;
        upper.v = lower.v;
        upper.f[1] = 16.249999f;
        who = (u32) p;
        hits[i] = map_hit_line(mat_apply(p->matrix, lower.v), mat_apply(p->matrix, upper.v), &at.v, &normal.v, 7, who);
    }
    if (0.2f < float_abs(D_004D5330.y)) {
        step = p->speed * -D_004D5330.y;
        if (step > 0.0f) {
            if (p->action != 0x6C) {
                player_start_motion(p, 0x6C, 0.5f, 8);
            }
            p->unk534 = D_00535940 + 0.8f;
            if (p->frame < 16.5f) {
                step *= p->frame / p->frames * 3.0f;
            } else {
                step = 0.0f;
            }
            if (hits[1] == 0 && hits[2] == 0 && hits[3] == 0) {
                p->slide = 0.0f;
                p->along += step;
                if (p->unk53A != 0) {
                    p->unk53A = 0;
                    sound_play(0xD1);
                }
            }
            p->unk9E4 = 0;
        } else {
            p->slide = float_clamp(p->slide + step * 0.1f, -p->speed, 0.0f);
            p->along += p->slide;
            player_start_motion(p, 0x6D, 0.5f, 12);
            if (p->unk53A != 0 && p->unk518 >= 6) {
                p->unk53A = 0;
                sound_play(0xD1);
            }
            if (p->along <= zero) {
                if (++p->unk9E4 >= FRAMES(10) + 1) {
                    sound_play(0xB0);
                    player_climb_set(2, 0, 0.0f, 0.0f, 0.0f, 0.0f);
                    return;
                }
            }
        }
    } else {
        if (p->action != 0x6B) {
            player_start_motion(p, 0x6B, 0.5f, 8);
        }
        p->unk9E4 = 0;
    }
    if (0.9f < float_abs(D_004D5330.x)) {
        if ((D_004D5330.x > 0.0f && hits[0] == 0) || (D_004D5330.x < 0.0f && hits[4] == 0)) {
            p->turn += p->turning * D_004D5330.x;
        }
    }
    p->turn = float_mod(p->turn + 1.0f, 1.0f);
    p->along = float_clamp(p->along, zero, most);
    if (p->along > zero && p->along < most && D_004D5330.y != 0.0f) {
        p->sway += D_004D5330.y * 0.01f;
        p->sway = float_clamp(p->sway, -1.0f, 1.0f);
    } else {
        p->sway *= 0.95f;
    }
    p->at_end = p->along == most;
    p->unk9A0.v = 0;
    p->unk8F0.v = 0;
    if (D_003E01C4[0] & 0xA00) {
        sound_play(0xB0);
        player_climb_set(0, 0, 0.0f, 0.0f, 0.0f, 0.0f);
        return;
    }
    rope_message_15((s32) p->rope, script_float(p->along), p->turn);
    upper.v = mat_apply(p->matrix, vec_axis_z());
    upper.f[1] = upper.f[3] = 0.0f;
    player_set_way(p, vec_normalize(upper.v), 1.5707961f);
}
