#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "matrix_stack.h"
#include "sprite.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 pad0[0x398];
    f32 unk398;
    u8 pad39C[0x174];
    s32 state;
    u8 pad514[0x10];
    f32 unk524;
    u8 pad528[0xC];
    f32 unk534;
    u8 pad538[0x38];
    VecUnion unk570;
    u8 pad580[0x120];
    VecUnion unk6A0;
    u8 pad6B0[0x1F0];
    VecUnion pos;
    u8 pad8B0[0x20];
    VecUnion unk8D0;
    VecUnion way;
    VecUnion unk8F0;
    u8 pad900[0x7C];
    s32 unk97C;
    u8 pad980[0xDC];
    s32 unkA5C;
    u8 padA60[0xE8];
    f32 unkB48;
    u8 padB4C[0x8];
    s8 unkB54;
    s32 unkB58;
    u8 padB5C[0xB0];
    s32 unkC0C;
    u8 padC10[0x4B3];
    s8 unk10C3;
    s32 time;
} Object;

void func_0019D620(s32);
Sprite *func_0018A3F8(s32);
void func_00192E70(s32);
s32 func_001B79C0(s32);
void func_001B7BD0(s32, f32);
void func_001B82B8(s32);
s32 func_001B83F8(s32);
void func_001B8488(s32);
void func_001B86E8(s32, s32, s32);
void func_001BCFF0(void);
void func_001C9D38(s32, s32, s128);
s32 func_001D3428(s128, f32, s32, s64 *, s32);
s32 func_001D3CE0(s128, s128, s128 *, s128 *, s32, s64);
void func_001DACC0(s32);
s32 func_001DB9E0(s32);
s128 func_0026FB20(s32);
s128 func_0026FB60(s32);
s128 func_0026FCD8(s32, s128);
s128 func_0026FD40(s32, s128);
f32 func_0026FDA8(s32, f32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002816E0(s32, s32, s32, s32, s128);
s32 func_002817A0(s32, s32);
s32 func_00298140(void);
void func_00298160(s128);
void func_002981C0(void);
void func_0029BDD8(void *, s32, s32, s32, f32);
void func_002A0030(Object *);
void func_002A01B8(Object *);
void func_002A0610(Object *, f32);
void func_002A06D0(Object *);
void func_002AC720(void *, f32);
s32 func_002B4600(s32, s32);
void func_002C3DF8(void);
void func_002C3F00(s32);
void func_002C40C0(s32);

extern s8 D_003B216C[];
extern s128 D_0051F120[], D_0051F130[], D_0051F140[], D_0051F150[], D_0051F160[];
extern f32 D_00535960;
extern f32 D_00536668;
extern s32 D_0053666C;
extern s32 D_00536670;
extern VecUnion D_005DFA10, D_005DFA20, D_005DFA30, D_005DFA40, D_005DFA50, D_005DFA60, D_005DFA70;

/* The start and the end of a stage: first the camera comes down to the object, later (states 0xE2 and 0xE3) it turns around it. */
void func_0029F2B8(Object *self) {
    VecUnion eye, goal, place;
    s64 things[32];
    VecUnion normal, look;
    s128 way;
    f32 nearer;

    if (self->unk10C3) {
        self->time--;
        if (self->time >= 0x23) {
            if (self->time < 0x3E) {
                self->unk534 = 1.0f;
            }
            if (self->unk97C) {
                func_002AC720(self, -self->unk398 * 0.3f);
                func_0019D620(1);
            }
            return;
        }
        if (self->time == 0x22) {
            self->unk8F0.v = 0;
            func_002A0030(self);
            func_00192E70(0x55);
            func_002C3DF8();
            func_001B86E8(1, 0, 0x32);
            func_001B79C0(0x38);
            func_001B7BD0(func_001B79C0(8), 0.5f);
            func_001B7BD0(func_001B79C0(0x42), 0.3f);
            func_001B7BD0(func_001B79C0(0x43), 0.3f);
        }
        {
            f32 share = D_00535960;

            eye.v = func_0026FB20(-1);
            goal.v = func_0026FB60(-1);
            eye.v = vec_add_xyz(vec_scale_xyz(D_005DFA20.v, 1.0f - share), vec_scale_xyz(D_005DFA10.v, share));
        }
        eye.f[1] = (goal.f[1] - 5.0f) * 0.3f + eye.f[1] * 0.7f;
        func_0026FCD8(-1, eye.v);
        func_0026FD40(-1, goal.v);
        func_0026FDA8(-1, D_00535960 * 0.6981316f);
        nearer = D_00535960 * 0.93f;
        if (nearer < 0.03f) {
            D_00535960 = 0.03f;
        } else {
            D_00535960 = nearer;
        }
        if (self->time >= 0x15 && self->time % 20 == 0) {
            func_002817A0(func_002816E0(func_002812C0(D_0051F120[0], 0, 0, 1.5f), (s32) &D_005DFA60, (s32) &D_005DFA70, 0, 0), 4);
        }
        way = vec_normalize(vec_sub(eye.v, goal.v));
        D_005DFA60.v = vec_add_xyz(eye.v, vec_scale(way, -70.0f));
        D_005DFA70.v = way;
        if (self->time <= 0) {
            s32 flat = 1;

            self->unk10C3 = 0;
            place.v = self->pos.v;
            if (func_001D3CE0(vec_add_xyz(place.v, vec_only_y(11.9999991f)), vec_add_xyz(place.v, vec_only_y(-150.0f)), &goal.v, &eye.v, 7, (u32) self) == 2 && goal.f[1] <= place.f[1] + 0.49999998f) {
                s32 count = func_001D3428(vec_add(goal.v, vec_only_y(0.49999998f)), 0.1f, 0x80, things, 0x20);

                while (count) {
                    s64 thing = things[--count];

                    if (func_001DB9E0((s32) thing) & 1) {
                        flat = 0;
                    }
                }
            } else {
                flat = 0;
            }
            if (flat) {
                self->pos.v = place.v = goal.v;
            } else {
                func_002A06D0(self);
            }
            func_002B4600((s32) self, 2);
            self->unkB48 = 1.0f;
            self->unkB54 = 0;
            self->unkB58 = 0;
            func_002C3F00(4);
            D_003B20A0.unk64 &= ~4;
            if (func_00298140()) {
                func_0029BDD8(self, 0xE2, 1, 0, 1.0f);
                func_002981C0();
            } else {
                func_0029BDD8(self, 0xE3, 1, 0, 1.0f);
            }
            func_00192E70(0);
            func_0026FDA8(-1, 0.0f);
            D_00535960 = 1.0f;
            self->time = 0;
            D_005DFA20.v = D_005DFA10.v = self->pos.v;
            func_002A01B8(self);
            func_001DACC0(0xA);
            func_001B8488(1);
            func_001B82B8(1);
            func_001B83F8(0);
            func_001B7BD0(func_001B79C0(0x48), 0.3f);
        }
    }
    if (self->state == 0xE2 || self->state == 0xE3) {
        f32 done = 1.0f - D_00535960;

        func_00192E70(0);
        if (func_001D3CE0(vec_add_xyz(self->pos.v, vec_only_y(9.9999991f)), vec_add_xyz(self->pos.v, vec_only_y(-4.9999996f)), &place.v, &goal.v, 7, (u32) self) == 0) {
            func_002A06D0(self);
            D_0053666C = 0xC;
            D_00536668 = 50.0f;
            D_00536670 = 0;
        }
        D_005DFA20.v = D_005DFA10.v = self->pos.v;
        D_005DFA40.v = D_005DFA30.v;
        func_002A0610(self, done);
        if (func_001D3CE0(D_005DFA50.v, vec_add(D_005DFA30.v, vec_only_y(0.99999995f)), &eye.v, &normal.v, 7, (u32) self)) {
            D_005DFA30.f[1] = D_005DFA40.f[1];
        }
        func_0026FCD8(-1, D_005DFA30.v);
        func_0026FD40(-1, D_005DFA50.v);
        func_0026FDA8(-1, D_00535960 * -0.3490658f);
        self->unk8D0.v = self->way.v = vec_normalize(vec_with_y(vec_sub(D_005DFA30.v, D_005DFA50.v), 0.0f));
        if (D_0053666C > 0) {
            Sprite *sprite = func_0018A3F8(0);

            sprite->unk4 = 1;
            sprite->unk8 = 0x1FF;
            sprite->unkC = -1;
            sprite->unk70 = 0x44;
            set_colors(sprite, color_set(0.0f, 0.0f, 0.0f, (f32) int_min(D_0053666C * 10, 0x80)));
            ((VecUnion *) &sprite->unk10)->v = color_set(0.0f, 0.0f, 0.0f, 0.0f);
            ((VecUnion *) &sprite->unk30)->v = color_set(1.0f / D_003B20A0.unkC4, 1.0f, 0.0f, 0.0f);
            ((VecUnion *) &sprite->unk50)->v = color_set(0.0f, 0.0f, 0.0f, 0.0f);
            if (M2C_MEMBER(&D_003B20A0, s32 *, 0x60) == 0) {
                D_0053666C--;
            }
        }
        if (self->time < 0x14A && self->time % 6 == 0) {
            s128 kind, at;
            f32 size;

            at = vec_add(self->pos.v, vec_scale(vec_add(vec_random_box(), vec_set(0.0f, 1.0f, 0.0f, 0.0f)), 25.0f));
            if (random_unit() < 0.5f) {
                kind = D_0051F130[0];
            } else {
                kind = D_0051F140[0];
            }
            size = random_unit() * 2.0f + 0.6f;
            func_002812C0(kind, at, 0, size);
        }
        if (self->time == 0x14) {
            func_001B79C0(0x1810);
        }
        if ((s32) self->unk524 == 0xBE) {
            func_002C3F00(0);
        }
        D_00535960 *= 0.92f;
        if (self->time < 999999) {
            self->time++;
        }
        if (self->time == 0x14F) {
            func_001C9D38(9, 0x82, vec_words(0, 0, 0, 0));
            if (D_003B216C[0]) {
                func_001BCFF0();
            }
            func_001B79C0(0x39);
        }
        {
            s128 to = vec_add(self->unk6A0.v, vec_only_y(1.6249997f));
            f32 share, x, z;

            look.v = func_0026FB60(-1);
            x = low_float(to);
            z = low_float(pcpyud_a0(to));
            look.f[0] = look.f[0] * 0.95f + x * 0.05f;
            look.f[2] = look.f[2] * 0.95f + z * 0.05f;
            share = 0.1f;
            if (self->time >= 0x96) {
                share = float_min((self->time - 0x96) * 0.0066666664f + share, 0.6f);
            }
            look.f[1] = look.f[1] * (1.0f - share) + low_float(prot3w(to)) * share;
            func_0026FD40(-1, look.v);
        }
        {
            s32 time = self->time;
            s128 from = func_0026FB20(-1);
            s128 to = func_0026FB60(-1);
            s128 at = vec_add(from, vec_with_length(vec_sub(to, from), 10.0f));
            s128 back = vec_normalize(vec_sub(from, to));

            if (time == 0x12C) {
                at = vec_add(at, vec_only_y(10.0f));
                func_002812C0(D_0051F150[0], at, back, 0.16f);
                func_001B79C0(9);
                func_001B79C0(0x10);
            } else if (time == 0x140) {
                func_001B79C0(0x12);
                if (random_unit() < 0.5f) {
                    func_001B79C0(0x42);
                } else {
                    func_001B79C0(0x43);
                }
            } else if (time == 0x14E) {
                at = vec_add(at, vec_only_y(2.9999998f));
                func_002812C0(D_0051F160[0], at, back, 0.3f);
                func_001B79C0(8);
            }
        }
        if (self->time >= 0x1CD) {
            func_002C40C0(1);
            return;
        }
    }
    func_00298160(self->pos.v);
    self->unk8F0.v = 0;
    self->unkA5C = 0;
    self->unkC0C = -1;
    self->unk570.v = 0;
}
