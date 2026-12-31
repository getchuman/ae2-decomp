#include "common.h"
#include "vu0.h"
#include "script_stack.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad000[0x364];
    s32 state;
    u8 pad368[0x1A8];
    s32 anim;
    u8 pad514[0x10];
    f32 frame;
    u8 pad528[8];
    f32 unk530;
    f32 unk534;
    u8 pad538[0x33];
    s8 unk56B;
    u8 pad56C[0xC];
    f32 unk578;
    u8 pad57C[0x310];
    s8 unk88C;
    u8 pad88D[0x13];
    VecUnion position;
    u8 pad8B0[0xCC];
    s32 air;
    u8 pad980[0x24];
    f32 rise;
    u8 pad9A8[0xC0];
    s32 unkA68;
    u8 padA6C[0x84];
    s32 unkAF0;
    s32 unkAF4;
    u8 padAF8[0xE8];
    VecUnion unkBE0;
    VecUnion unkBF0;
    f32 unkC00;
    u8 padC04[8];
    s32 unkC0C;
    s32 unkC10;
    u8 padC14[0x1C];
    f32 unkC30;
    f32 unkC34;
    u8 padC38[8];
    s32 unkC40;
    u8 padC44[4];
    f32 unkC48;
    s8 unkC4C;
    u8 padC4D[0x473];
    s8 unk10C0;
} Player;

typedef struct {
    u8 pad00[0x76];
    s8 unk76;
    u8 pad77;
    s32 unk78;
} Pad;

s32 sound_play(s32);
s32 map_hit_line(s128, s128, s32, s32, s32, u64);
s32 player_set_state(s32, s32);
void player_set_motion(void *, s32, s32, s32, f32);
s32 player_is_lying(s32);
void player_bow_hit_stop(s32);
void player_bow_swing_update(s32);
void func_002B9BB0(s32);
void player_bow_spin_start(s32, s32, s32);
void player_bow_spin_update(s32);
void player_bow_jump_update(s32);
void func_002BAA78(s32);
void player_bow_creep_update(s32);
void player_bow_bounce_update(s32);
u32 player_attack_next_number(void);
f32 player_set_face(u32);

extern Pad D_003E01C0;
extern s32 D_003E0238[]; /* unk78 of D_003E01C0, reached by its own address */
extern VecUnion D_004D5320[];
extern f32 D_00535944;
extern s8 D_00535959;
extern f32 D_005366C4;

/* One frame of an attack: starts one when the stick asks for it, then runs the current animation. */
void player_bow_update(Player *self) {
    s32 wanted;
    s32 kept;
    s32 free;
    s32 fresh;

    if (self->unkAF0 != 0) {
        player_bow_hit_stop((s32) self);
        return;
    }
    if (self->unkAF4 != 0) {
        self->frame += 0.1f - self->unk530;
        if (--self->unkAF4 <= 0) {
            self->unk534 = 1.0f;
        }
    }
    self->unkC10 = 0;
    if (D_00535959 != 0 && self->air == 1) {
        self->unkC4C = 2;
        self->unkBF0.v = vec_normalize(D_004D5320[0].v);
    }
    wanted = 0;
    if (D_00535959 != 0 || (D_00535944 >= 1.0f && self->unkC4C == 2)) {
        wanted = self->air != 1;
    }
    kept = 0;
    if (self->unkC4C == 2 && (self->air == 2 || (self->anim == 0xF && self->frame >= 20.0f))) {
        kept = 1;
    }
    free = 0;
    if (self->anim == 0x8A || self->anim == 0x8B || (self->state != 0x14 && self->state != 0x15)) {
        free = 1;
    }
    if ((wanted && free) || kept) {
        fresh = 1;
        if (self->unkC4C == 2) {
            self->unkBE0.v = self->unkBF0.v;
            self->unkC00 = 1.0f;
        } else {
            self->unkBE0.v = vec_normalize(D_004D5320[0].v);
            self->unkC00 = D_00535944;
        }
        if (player_is_lying((s32) self)) {
            if (self->anim == 0xF && self->frame < 20.0f) {
                self->unkBF0.v = vec_normalize(D_004D5320[0].v);
                self->unkC4C = 2;
                self->unkBF0.v = vec_normalize(D_004D5320[0].v);
                fresh = 0;
            } else {
                player_set_motion(self, 0x80, 1, 0, 1.7f);
                player_set_state((s32) self, 0x15);
            }
        } else {
            VecUnion point;
            VecUnion normal;
            s32 ground = map_hit_line(self->position.v, vec_add(self->position.v, vec_only_y(-9.9999991f)), (s32) &point, (s32) &normal, 7, (u32) self);

            if (self->air == 0 || (self->air == 0xC && self->anim != 0xC) || (self->rise < 0.0f && ground != 0)) {
                self->anim = -1;
                player_set_motion(self, 0x7F, 1, 0, 1.73f);
                player_set_state((s32) self, 0x14);
                self->air = 0;
                if (self->rise > 0.0f) {
                    self->rise = 0.0f;
                }
                self->unk56B = 0;
                D_005366C4 = -self->unk578;
            } else {
                f32 speed;

                if (self->rise > 0.2f) {
                    self->rise *= 0.4f;
                    speed = 0.55f;
                } else {
                    speed = 0.8f;
                }
                self->unkC48 = self->position.f[1];
                player_set_motion(self, 0x81, 1, 3, speed);
                player_set_state((s32) self, 0x14);
            }
        }
        if (fresh) {
            self->unkC4C = 0;
            self->unkBF0.v = 0;
            if (self->anim != 0x8A && self->anim != 0x8B) {
                if (self->unkA68 > 0x3C) {
                    sound_play(0x1803);
                }
                self->unk10C0 = 0;
            }
            self->unk88C = 0;
            self->unkC0C = -1;
            self->unkC34 = 0.0f;
            self->unkC30 = 0.0f;
            self->unkC40 = D_003E0238[0];
            player_attack_next_number();
            player_set_face(3);
        }
    }
    if (D_00535944 > 0.9f && self->air == 0 && self->state != 7 && self->state != 8 && self->state != 9 && self->state != 0x15
            && self->anim != 0x86 && self->anim != 0x87 && self->anim != 0x8A && self->anim != 0x88 && self->anim != 0x89 && self->anim != 0x8B) {
        if (self->unkC40 + 2 < D_003E01C0.unk78) {
            player_bow_spin_start((s32) self, D_003E01C0.unk76 > 0, 4);
        }
    }
    switch (self->anim) {
    case 0x7F:
        player_bow_swing_update((s32) self);
        break;
    case 0x81:
    case 0x82:
        player_bow_jump_update((s32) self);
        break;
    case 0x83:
        func_002BAA78((s32) self);
        break;
    case 0x80:
        player_bow_creep_update((s32) self);
        break;
    case 0x85:
        func_002B9BB0((s32) self);
        break;
    case 0x86:
    case 0x87:
    case 0x88:
    case 0x89:
    case 0x8A:
    case 0x8B:
        player_bow_spin_update((s32) self);
        break;
    case 0x84:
        player_bow_bounce_update((s32) self);
        break;
    }
    if (self->anim == 0x7F) {
        if (!(self->frame > 25.0f)) {
            return;
        }
    } else if (self->anim == 0x87 || self->anim == 0x89 || self->anim == 0x80 || self->anim == 0x81) {
        return;
    }
    self->unkC30 *= 0.6f;
}
