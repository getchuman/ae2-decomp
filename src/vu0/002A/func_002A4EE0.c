#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "sprite.h"
#include "matrix_stack.h"
#include "script_stack.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x10];
    VecUnion place;
    u8 pad20[0x20];
    s32 kind;
} Attacker;

typedef struct {
    u8 pad0[0x364];
    s32 state;
    u8 pad368[0xC];
    s8 unk374;
    u8 pad375[0x7];
    s8 unk37C;
    u8 pad37D[0x3];
    s32 unk380;
    u8 pad384[0xBC];
    f32 unk440;
    u8 pad444[0xCC];
    s32 motion;
    u8 pad514[0x18C];
    u8 unk6A0[0x62];
    s8 unk702;
    u8 pad703;
    s32 hit_by;
    u8 pad708[0x17C];
    s32 unk884;
    u8 pad888[0x18];
    VecUnion place;
    u8 pad8B0[0x30];
    VecUnion facing;
    VecUnion speed;
    u8 pad900[0x7C];
    s32 jump;
    u8 pad980[0x20];
    VecUnion jump_speed;
    VecUnion jump_from;
    u8 pad9C0[0x48];
    f32 unkA08;
    u8 padA0C[0x5C];
    s32 unkA68;
    u8 padA6C[0x68];
    s8 unkAD4;
    u8 padAD5[0x1B];
    s32 unkAF0;
    u8 padAF4[0x20];
    s32 unkB14;
    u8 padB18[0xF4];
    s32 unkC0C;
    u8 padC10[0x170];
    VecUnion unkD80;
    u8 padD90[0x210];
    s8 unkFA0;
    u8 padFA1[0x123];
    s32 unk10C4;
} Player;

extern s128 D_0051F260[];
extern s128 D_0051F270[];
extern s128 D_0051F280[];
extern s128 D_0051F290[];

Sprite *func_0018A3F8(s32);
s32 func_001B79C0(s32);
void func_002707B0(s32, Player *);
s32 func_00270BE0(s32, Player *);
s32 func_002711C0(void);
s32 func_002711F0(void);
void func_00272058(f32, f32, f32, s32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002816E0(s32, void *, s32, s32, s128);
s32 func_0028EC20(s32);
s32 func_00298140(void);
void func_0029A098(Player *, s128, f32);
s32 func_0029BBC8(Player *, s32);
void func_0029BDD8(Player *, s32, s32, s32, f32);
void *func_002A5FB0(Player *);
s32 func_002A6148(s128);
s32 func_002A6800(s32);
void func_002A7228(Player *, s32);
s32 func_002ABC48(Player *);
void func_002AC438(Player *, s32);
void func_002B3F00(Player *, s32);
s32 func_002B4AE8(s32, s32);
void func_002C3400(void);
void func_002C3A20(s32);
s32 func_002C3C30(void);
s32 func_002C3C50(void);
void func_002C3C60(s32, s32);
void func_002C3F00(s32);

/* The player is hit: arguments 1 and 3 to 5 of the message are who does it, the power and kind of the blow, its place and its way. */
s128 func_002A4EE0(Player *self) {
    s128 way, from, effect;
    VecUnion place;
    Attacker *who;
    s32 blow, power, sound, voice, reaction, amount;
    s32 marked;
    s32 flat = 0;
    s32 time;
    s32 made;
    Sprite *sprite;

    if (self->unkA68 < 0x3C && self->unkB14 == 2 && low_word(script_arg(2)) == 0x18) {
        return 1;
    }
    if (self->state == 0x2D) {
        return 0;
    }
    if (!(D_003B20A0.unk64 & 4) && D_003B20A0.unk64 != 0) {
        return 0;
    }
    if (self->state == 0x30) {
        if (func_002ABC48(self) == 0) {
            return 0;
        }
    } else if (self->unk374 != 0 || self->state == 0x28 || self->state == 0x29 || self->state == 0x2A || self->state == 0x2B || self->state == 0x2D || self->motion == 0xC8 || (self->state == 0x2A && self->speed.f[1] > 0.0f)) {
        return 0;
    }
    if (self->unk380 > 0 || self->unk37C != 0 || self->unkAF0 != 0) {
        return 0;
    }
    if (self->state == 0x27) {
        return 0;
    }
    who = (Attacker *) low_word(script_arg(1));
    blow = low_word(script_arg(3));
    from = script_arg(4);
    way = script_arg(5);
    power = blow & 0xFF;
    way = vec_with_w(vec_with_y(way, 0.0f), 0.0f);
    if (vec_is_nonzero(way)) {
        way = vec_normalize(way);
    } else {
        way = vec_scale(self->facing.v, -1.0f);
    }
    if (func_002711F0() != 0) {
        func_00270BE0(0, self);
    }
    if (func_002711C0() != 0) {
        func_002707B0(0, self);
    }
    time = 3;
    marked = 0;
    func_002C3A20(0);
    voice = 0x1C1;
    func_002C3400();
    self->unkAD4 = 1;
    place.v = self->place.v;
    reaction = -1;
    effect = D_0051F260[0];
    if (self->state == 0x11 || self->state == 0x12) {
        func_0029A098(self, vec_with_length(vec_normalize(vec_sub_xyz(who != 0 ? who->place.v : from, place.v)), -1.4999999f), 0.92f);
        reaction = 3;
        func_0029BDD8(self, 0xC7, 1, 2, 1.0f);
        self->unk380 = self->unk440;
        self->unkA08 = 0.0f;
        self->speed.v = 0;
    } else {
        func_0029BBC8(self, 0x28);
        self->facing.v = vec_normalize(vec_with_y(vec_scale(way, -1.0f), 0.0f));
        if (blow & 0x20000) {
            flat = 1;
            func_002A6148(0);
            func_001B79C0(0x1C2);
            reaction = 4;
        } else if (blow & 0x40000) {
            func_002A6800(1);
        } else if (blow & 0x80000) {
            func_002A5FB0(self);
        } else if ((blow & 0x10000) || power >= 0xA) {
            f32 speed, rise;

            if (self->jump != 0) {
                speed = 0.8f;
                rise = 1.1f;
                time = 3;
            } else {
                speed = 0.99999995f;
                rise = 1.4999999f;
                time = 4;
            }
            self->jump_speed.v = vec_with_y(vec_with_length(way, speed), rise);
            self->jump = 4;
            self->jump_from.v = place.v;
            func_002AC438(self, 1);
            self->unkAD4 = 1;
            func_0029BDD8(self, 0xC5, 1, 3, 1.6f);
            func_00272058(0.3f, 15.0f, 0.0f, 9);
            voice = 0x1C2;
            reaction = 1;
        } else if (self->jump != 0) {
            self->jump_speed.v = vec_with_y(vec_with_length(way, 0.69999993f), 0.8f);
            self->jump = 4;
            self->jump_from.v = place.v;
            func_002AC438(self, 1);
            func_0029BDD8(self, 0xC5, 1, 1, 1.6f);
            func_00272058(0.25f, 15.0f, 0.0f, 7);
            self->unkAD4 = 0;
            voice = 0x1C1;
            reaction = 0;
            time = 3;
        } else {
            func_0029BDD8(self, 0xC4, 1, 3, 1.3f);
            voice = 0x1C1;
            reaction = 0;
            time = 7;
            func_00272058(0.2f, 15.0f, 0.0f, 5);
        }
        self->unk380 = 3;
    }
    if (who != 0) {
        switch (who->kind) {
        case 0xC:
            marked = 1;
            voice = 0x1C7;
            effect = D_0051F270[0];
            break;
        case 0xD:
            marked = 1;
            voice = 0x1C8;
            effect = D_0051F280[0];
            break;
        case 0xE:
            marked = 1;
            voice = 0x1C9;
            reaction = 5;
            effect = D_0051F290[0];
            break;
        }
    }
    self->hit_by = who != 0 ? who->kind : 0;
    {
        s128 above = vec_add_xyz(place.v, vec_only_y(random_unit() * 2.9999998f + 5.9999996f));
        s128 back = vec_scale_xyz(vec_normalize(vec_add(way, vec_with_y(0, -1.9999999f))), -1.0f);

        made = func_002812C0(effect, above, back, marked ? 1.0f : random_unit() * 0.2f + 1.2f);
    }
    if (marked) {
        func_002816E0(made, self->unk6A0, 0, 0, vec_only_y(-0.99999995f));
    }
    self->place.v = place.v;
    self->unk10C4 = time;
    self->unkAF0 = 0;
    func_002B4AE8(0, -1);
    if (power <= 0) {
        amount = 0;
        sound = 0;
    } else if (power < 6) {
        amount = 5;
        sound = 0x1811;
    } else {
        amount = 0xA;
        sound = 0x1824;
    }
    if (amount > 0 && self->unk702 == 0 && self->state != 0x27 && D_003B20A0.unk78 != 0x1E) {
        func_002C3C60(amount, 0);
    }
    self->unk702 = 1;
    if (sound > 0) {
        func_001B79C0(sound);
        if (func_00298140() != 0 && random_unit() < 0.4f) {
            func_001B79C0(0x18A3);
        }
    }
    if (voice > 0) {
        func_001B79C0(voice);
    }
    if (reaction >= 0) {
        func_002B3F00(self, reaction);
    }
    func_002C3F00(5);
    self->unkC0C = -1;
    self->unk884 = 0;
    func_0028EC20(3);
    func_0028EC20(5);
    if (self->unkB14 == 8) {
        self->unkD80.v = 0;
    }
    sprite = func_0018A3F8(0);
    sprite->unk4 = 1;
    sprite->unk8 = 0xC8;
    sprite->unkC = -1;
    set_colors(sprite, color_set(240.0f, 40.0f, 50.0f, 12.0f));
    sprite->unk70 = 0x48;
    ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk10)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk30)->v = vec_set(1.0f / D_003B20A0.unkC4, 1.0f, 0.0f, 0.0f);
    if (func_002C3C50() <= 0) {
        func_002A7228(self, flat ^ 1);
    }
    self->unkFA0 = 0;
    func_002C3C30();
    return vec_with_word_x(0, 3);
}
