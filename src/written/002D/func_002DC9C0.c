#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x44];
    f32 unk44, unk48, unk4C;
    u8 unk50[4];
    s32 unk54;
    u8 unk58[4];
    f32 unk5C, unk60;
    u8 unk64[0x18];
    s32 unk7C;
    u8 unk80[0x68];
    s32 unkE8;
} Body;
typedef struct {
    u8 unk0[0x84];
    Body *body;
    u8 unk88[0x10];
    f32 unk98;
    u8 unk9C[0x10];
    f32 radius;
    u8 unkB0[8];
    s32 unkB8;
    u8 unkBC[0xC4];
    s128 direction, step, place, next;
    u8 unk1C0[0x20];
    f32 speed;
    f32 unk1E4;
} Thing;
typedef struct {
    u8 unk0[0x40];
    s32 unk40;
    u8 unk44[0x18];
    u32 state;
} Game;
typedef struct {
    u8 unk0[0xC0];
    s32 unkC0;
} Stage;

s128 func_001B79C0(s32);
s128 func_001C9B90(s128, s128, s128);
s32 func_001D38E8(s128, s128, s128 *, s128 *, s32, s32);
void func_00272058(f32, f32, f32, s32);
void func_002DE148(Thing *, s32, s32, s128 *, s128 *);
void func_002EE988(s32, s32);
void func_002F9FF0(s32);
void func_00315028(f32);

extern Stage *D_00535A80;
extern Game *D_00535C38;

/* Tests the next step of a flying thing in 16 parts against the walls and lets it bounce off. */
void func_002DC9C0(Thing *self) {
    VecUnion v, from, to, step_length, length;
    s128 at, normal;
    Body *body;
    s32 i, kind;

    for (i = 0; i < 16; i++) {
        kind = 0;
        func_002DE148(self, i, 16, &from.v, &to.v);
        if (func_001D38E8(from.v, to.v, &at, &normal, 0x400, 0) == 2) {
            kind = 1;
            if (D_00535A80->unkC0 == 0xB && D_00535C38->state < 2) {
                if (self->speed < 1.0f) {
                    func_002EE988(1, 0);
                } else if (self->speed < 2.5f) {
                    func_002EE988(1, 1);
                } else {
                    func_00272058(5.9999996f, 8.0f, 0.0f, 30);
                    func_002EE988(1, 2);
                }
                D_00535C38->state = 2;
            }
        }
        if (func_001D38E8(from.v, to.v, &at, &normal, 0x800, 0) == 2) {
            kind = 2;
            if (D_00535A80->unkC0 == 0xB && D_00535C38->state < 2) {
                if (self->speed < 1.0f) {
                    func_00272058(5.9999996f, 8.0f, 0.0f, 10);
                    func_002EE988(1, 0);
                } else if (self->speed < 2.5f) {
                    func_00272058(5.9999996f, 8.0f, 0.0f, 20);
                    func_002EE988(1, 1);
                } else {
                    func_00272058(5.9999996f, 8.0f, 0.0f, 30);
                    func_002EE988(1, 2);
                }
                D_00535C38->state = 2;
            }
        }
        if (kind != 0) {
            self->body->unkE8 = 0;
            func_002F9FF0(4);
            func_001B79C0(0x2852);
            if (self->unk98 > 2.0f) {
                func_00315028(1.0f);
            } else {
                func_00315028(0.5f);
            }
            body = self->body;
            body->unk54 = -1;
            body->unk7C = 0;
            if (self->unkB8 & 0x80) {
                self->speed = 0.0f;
            }
            if (D_00535C38->unk40 == 5) {
                body->unk5C = self->speed * 30.0f * 0.01f;
            } else {
                body->unk5C = self->speed * body->unk44 * 0.01f;
            }
            self->unk98 -= body->unk48 + body->unk4C * body->unk60 * 0.01f;
            if (self->unk98 < 0.0f) {
                self->unk98 = 0.0f;
            }
            body->unk60 = 0.0f;
            self->unk98 *= 0.6f;
            v.v = vec_scale(normal, self->radius + 0.1f);
            to.v = vec_add(at, v.v);
            self->step = vec_sub(to.v, self->place);
            step_length.v = vec_length(self->step);
            self->speed = step_length.f[0];
            self->next = vec_add(self->place, self->step);
            v.v = vec_add(at, normal);
            v.v = func_001C9B90(at, v.v, from.v);
            v.v = vec_add(v.v, vec_sub(v.v, from.v));
            v.v = vec_sub(v.v, at);
            length.v = vec_length(v.v);
            if (length.f[0] != 0.0f) {
                self->direction = vec_normalize(v.v);
            }
            self->unk1E4 = 0.0f;
            return;
        }
    }
}
