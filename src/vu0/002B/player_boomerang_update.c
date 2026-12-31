#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x444];
    f32 unk444;
    u8 pad448[0xC8];
    s32 motion;
    u8 pad514[0x10];
    f32 frame;
    u8 pad528[0x10];
    s8 done;
    u8 pad539[0x32];
    s8 unk56B;
    u8 pad56C[0x4];
    f32 unk570;
    u8 pad574[0x4];
    f32 unk578;
    u8 pad57C[0x25C];
    void *unk7D8;
    u8 pad7DC[0xC4];
    VecUnion place;
    u8 pad8B0[0x30];
    VecUnion facing;
    VecUnion speed;
    u8 pad900[0x7C];
    s32 unk97C;
    u8 pad980[0x260];
    VecUnion unkBE0;
    u8 padBF0[0x1C];
    s32 unkC0C;
    u8 padC10[0x170];
    VecUnion aim;
    s8 unkD90;
    s8 unkD91;
    u8 padD92[0x2];
    f32 unkD94;
    s32 unkD98;
    s32 unkD9C;
    u8 padDA0[0x4];
    f32 power;
    u8 padDA8[0x3];
    s8 unkDAB;
    s32 unkDAC;
    u8 padDB0[0x4];
    f32 unkDB4;
    f32 distance;
    u8 padDBC[0x228];
    s32 unkFE4;
} Player;

typedef struct {
    u8 pad0[0x10];
    s128 place;
} Goal;

/* The fast memory of the main processor. */
typedef struct {
    u8 pad0[0x250];
    s128 matrix[4];
} Scratch;

typedef struct {
    s32 held;
    u8 pad4[0xAC];
} Pad;

extern Pad D_003E01C0;
extern s128 D_004D5320[];
extern s128 D_004D5940[];
extern s128 D_0051F870[];
extern s32 D_0051F880[];
extern Goal D_005DFB80;
extern f32 D_00535944;

s32 sound_play(s32);
s32 func_001C4A90(s32, s32, s32 *);
void func_001C4CE8(s32, s128, s128);
void mat_turn_y(void *, f32);
void mat_face(void *, s128);
s32 map_hit_line(s128, s128, s128 *, s128 *, s32, s64);
void func_0026DA30(s32, s32, s32, s32, f32, f32, f32, s32);
s32 camera_is_free(void);
s32 gadget_work(s32);
s128 shot_make(s128, s128, s128, s32, s128);
s128 shot_boomerang_path(s128, s128, s128, f32, f32);
s32 shot_exists(s32);
s32 shots_end(s32);
s128 shot_position(s32);
void player_set_way(Player *, s128, f32);
s32 player_set_state(Player *, s32);
void player_start_motion(Player *, s32, f32, s32);
void player_set_motion(Player *, s32, s32, s32, f32);
s32 player_set_stand(Player *, s32);
s32 player_set_creep(Player *, s32);
void player_boomerang_reset_motion(void);
s32 player_boomerang_catch(Player *);

/* matching device: cuts off the fraction. The compiler would move the value to an integer register in between. pad_sticks_turn_2 */
static inline f32 float_trunc(f32 a) {
    f32 r;

    __asm__ volatile("cvt.w.s %0,%1\n\tcvt.s.w %0,%0" : "=&f"(r) : "f"(a));
    return r;
}

/* matching device: the first word as a float, read as an integer. The game takes the same word twice, which the compiler
   would not do with two equal reads. */
static inline f32 first_of(s128 v) {
    union {
        s32 w;
        f32 f;
    } u;

    u.w = low_word(v);
    return u.f;
}

/* Aims and shoots: the further the stick is held, the further the shot goes. */
void player_boomerang_update(Player *self) {
    VecUnion dot, hit, normal, length;
    s32 other = 0;
    s32 locked = shot_exists(5);
    s32 row, slot, first;
    s128 from, hand;

    if ((self->motion >= 0x10 && self->motion <= 0x11) || self->motion == 0xA2 || self->motion == 0xA3 || self->motion == 0xA4 ||
        self->motion == 0xA5) {
        other = 1;
    }
    row = other * 4;
    slot = gadget_work(8);
    if (D_003E01C0.held & 4) {
        if (locked && self->motion != 0x9F && self->motion != 0xA3 && D_00535944 <= self->unk444) {
            self->unkDAC++;
            if (self->unkDAC >= FRAMES(6)) {
                player_boomerang_catch(self);
                shots_end(5);
            }
        }
    } else {
        self->unkDAC = 0;
    }
    if (camera_is_free()) {
        return;
    }
    if (D_00535944 > 0.0f && self->motion != 0x9E && self->motion != 0xA2 && self->motion != 0xF && self->unk97C == 0 && !locked) {
        player_start_motion(self, row + 0x9E, 0.5f, 9);
        player_set_state(self, 0x1D);
        self->unkD94 = 0.0f;
        self->unkDAB = 0;
        self->unk56B = 0;
        self->unkBE0.v = vec_normalize(vec_mul(D_004D5320[0], vec_set(-1.0f, 1.0f, -1.0f, 1.0f)));
        self->unkD98 = 0;
        sound_play(0x8A3);
        player_boomerang_reset_motion();
    }
    if (self->motion == 0x9E || self->motion == 0xA2) {
        first = self->motion == 0xA2 ? 4 : 0;
        self->speed.f[0] *= 0.94f;
        self->speed.f[2] *= 0.94f;
        self->unk570 *= 0.8f;
        self->unk578 *= 0.8f;
        if (D_00535944 == self->unkD94) {
            mat_turn_y((void *) 0x700032D0, 0.0f);
            self->unkBE0.v = vec_normalize(mat_apply((void *) 0x700032D0, vec_mul(D_004D5320[0], vec_set(-1.0f, 1.0f, -1.0f, 1.0f))));
        }
        self->unkD98++;
        if (self->unkD94 < D_00535944) {
            self->unkD94 = D_00535944;
            self->unkD9C = 0;
            self->power = D_00535944;
            if (D_00535944 < 0.5f) {
                self->power = 0.5f;
            }
        } else if (D_00535944 < self->unkD94) {
            self->unkD9C++;
        }
        if (D_00535944 == 0.0f) {
            if (self->unkD9C >= 7) {
                if (self->motion == 0x9E) {
                    player_set_stand(self, 6);
                } else {
                    player_set_creep(self, 6);
                }
            } else {
                player_set_motion(self, first + 0x9F, 1, 2, 1.0f);
            }
        }
        player_set_way(self, self->unkBE0.v, 0.05235987f);
    } else {
        self->unkD98 = 0;
    }
    from = D_004D5940[other];
    mat_face((void *) 0x70003250, self->facing.v);
    ((Scratch *) 0x70003000)->matrix[3] = self->place.v;
    hand = mat_apply((void *) 0x70003250, from);
    if (self->motion == 0x9F || self->motion == 0xA3) {
        s32 low = self->motion == 0xA3;
        f32 frame = PER_FRAME(16.0f);

        if (low == 1) {
            frame = PER_FRAME(10.0f);
        }
        self->speed.f[0] *= 0.94f;
        self->speed.f[2] *= 0.94f;
        if (BY_VERSION(float_trunc(self->frame) == float_trunc(frame), self->frame == frame)) {
            shot_make(D_0051F870[0], hand, self->facing.v, 5, vec_set(54.0f, 100.0f, 0.0f, 0.0f));
            self->unkDAB = 0;
            if (low) {
                self->unkDB4 = -0.9599309f;
            } else {
                self->unkDB4 = 0.9599309f;
            }
            self->unkC0C = func_001C4A90(6, 2, D_0051F880);
            func_001C4CE8(self->unkC0C, vec_words(0xC8, 0xB4, 0x1E, 0x5A), vec_words(0x1E, 0xA0, 0xBE, 0x3C));
            sound_play(0x8A0);
        }
        if (self->done) {
            if (self->motion == 0x9F) {
                player_set_stand(self, 4);
            } else {
                player_set_creep(self, 4);
            }
        }
        func_0026DA30(slot, 0, 0, 1, 0.0f, -1.0f, 0.0f, 0);
    }
    if (self->motion == 0xA0 || self->motion == 0xA4) {
        self->speed.f[0] *= 0.95f;
        self->speed.f[2] *= 0.95f;
        if (self->done) {
            if (self->motion == 0xA0) {
                player_set_stand(self, 4);
            } else {
                player_set_creep(self, 4);
            }
            self->unkC0C = -1;
        }
    }
    if (locked) {
        s128 goal = shot_position(5);

        dot.v = vec_dot(vec_normalize(vec_with_y(vec_sub(goal, self->place.v), 0.0f)), self->facing.v);
        if (dot.f[0] > -0.34202f) {
            self->unk7D8 = &D_005DFB80;
        }
        D_005DFB80.place = goal;
    }
    if (locked) {
        self->unkD90 = 1;
    } else {
        self->unkD90 = 0;
        self->aim.v = 0;
    }
    if ((self->motion == 0x9E || self->motion == 0xA2 || self->motion == 0x9F || self->motion == 0xA3) && !locked) {
        s128 turned = prot3w(hand);
        f32 rise = low_float(turned) - self->place.f[1];
        f32 y;
        s128 to, last;
        s32 i, kind;
        f32 time;

        if (!other) {
            rise += 1.9999999f;
        } else {
            rise += 0.99999995f;
        }
        self->aim.v = vec_add_xyz(self->place.v, vec_scale(self->facing.v, 100.0f));
        to = shot_boomerang_path(hand, self->facing.v, self->aim.v, self->power * 100.0f, 0.5f);
        kind = map_hit_line(vec_with_y_in_high(to, self->place.f[1] + 10.0f), vec_with_y(to, self->place.f[1]), &hit.v, &normal.v, 7, 0);
        y = self->place.f[1] + rise;
        if (kind == 2) {
            y = hit.f[1] + rise;
        } else if (kind == 1) {
            if (map_hit_line(vec_with_y(to, y), vec_with_y(to, self->place.f[1] + 10.0f), &hit.v, &normal.v, 7, 0) == 2) {
                y = hit.f[1] + -0.99999995f;
            }
        }
        self->aim.v = vec_with_y(to, y);
        self->distance = 100.0f;
        self->unkD91 = 0;
        last = vec_with_y(self->place.v, first_of(turned));
        time = 0.0f;
        for (i = 0; i < 5; i++) {
            time += 0.1f;
            to = shot_boomerang_path(hand, self->facing.v, self->aim.v, self->power * 100.0f, time);
            kind = map_hit_line(last, to, &hit.v, &normal.v, 7, 0);
            if (kind) {
                if (kind == 1) {
                    self->aim.v = last;
                } else {
                    self->aim.v = hit.v;
                }
                length.v = vec_length(vec_sub(self->aim.v, hand));
                self->distance = length.f[0];
                if (length.f[0] < 30.0f) {
                    self->unkD91 = 1;
                    self->distance = length.f[0] + 29.999999f;
                } else {
                    self->distance = length.f[0] - 4.9999996f;
                    self->aim.v = vec_sub(self->aim.v, vec_scale(self->facing.v, 4.9999996f));
                }
                break;
            }
            last = to;
        }
    }
    if ((self->motion >= 0x9E && self->motion <= 0x9F) || self->motion == 0xA2 || self->motion == 0xA3 || locked) {
        self->unkFE4 = 0;
    }
}
