#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"

typedef struct {
    u8 pad0[0x2E0];
    s32 life;
    s32 left;
    u8 pad2E8[8];
    f32 unk2F0;
    s32 pad2F4;
    s32 unk2F8;
    u8 pad2FC[8];
    f32 unk304;
    u8 pad308[0x28];
    s128 position;
    u8 pad340[0xB0];
    s128 speed;
} Shot;

typedef struct {
    u8 pad0[0x570];
    f32 unk570;
    u8 pad574[0x460];
    s32 unk9D4;
    u8 pad9D8[0x3F0];
    s32 unkDC8;
} Owner;

Owner *func_002C3258(s32);
s32 func_001B79C0(s32);
s32 func_001D3CE0(s128, s128, s128 *, s128 *, s32, s64);
void func_0028C048(Shot *, s128, s128, s32);
void func_002871C0(Shot *);
s32 func_00281290(s128, s128);
extern f32 D_003E0240[];
extern s128 D_0051E6C0[];

/* One step of a shot: the names are guesses. */
void func_0028BCE8(Shot *self) {
    Owner *owner = func_002C3258(0);
    s32 force = D_003E0240[0];
    f32 strength;
    VecUnion position, speed;
    s128 hit, normal;
    s128 start;
    s32 found, kind;
    s128 at, direction;

    if (owner->unk9D4 > 0) {
        force = 4;
    }
    strength = force;
    if (strength > 0.0f) {
        if (self->unk304 < strength * 0.25f) {
            self->unk304 = strength * 0.25f;
        }
    } else {
        self->unk304 -= 0.04f;
    }
    self->unk304 = float_clamp(self->unk304, 0.02f, 1.0f);
    if (self->unk304 >= 0.6f && owner->unkDC8 == 0 && strength > 0.4f) {
        owner->unkDC8 = 1;
        func_001B79C0(0x892);
        owner->unk570 = -0.12217303f;
    }
    position.v = self->position;
    speed.v = self->speed;
    if (self->left >= self->life / 2) {
        speed.f[0] *= 0.99f;
        speed.f[2] *= 0.99f;
        speed.f[1] += -0.059999992f;
    }
    self->unk2F0 = float_min(self->unk2F0 + 0.12f, 2.5f);
    found = 0;
    at = 0;
    direction = 0;
    start = vec_sub_xyz(position.v, vec_scale_xyz(speed.v, 0.75f));
    kind = func_001D3CE0(start, position.v, &hit, &normal, 3, 0);
    if (kind == 1) {
        hit = vec_sub(start, vec_scale(speed.v, 0.5f));
        normal = vec_normalize(vec_scale(speed.v, -1.0f));
    }
    if (kind != 0) {
        found = 1;
        position.v = hit;
        at = hit;
        direction = normal;
    }
    if (found) {
        func_0028C048(self, at, direction, 0);
        func_002871C0(self);
        return;
    }
    self->unk2F8 = 0;
    if (--self->left <= 0) {
        func_002871C0(self);
        return;
    }
    self->position = vec_add_xyz(position.v, speed.v);
    self->speed = speed.v;
    if (random_unit() < 0.03f) {
        func_00281290(D_0051E6C0[0], self->position);
    }
}
