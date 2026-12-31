#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "handle.h"
#include "script_stack.h"

typedef union {
    s128 v;
    f32 f[4];
} Vector;
typedef struct {
    ScriptValue value[2];
} Colors;
typedef struct {
    s32 state;
    u8 pad4[0x2C];
    Handle box, left, right;
    s32 chosen;
    u8 pad64[0x1C];
    s32 unk80;
    u8 pad84[0x18];
    u16 unk9C;
    u8 pad9E[0x406];
    s32 kind;
    u8 pad4A8[0x18];
    f32 unk4C0, unk4C4;
    u8 pad4C8[0x18];
    s128 unk4E0;
} Menu;
s128 func_0020BF90(s128, s128, s128);
s32 window_exists(Handle *);
s128 window_rect(Handle *);
void func_0026AA20(void *, s128);
void sprite_window_set_place(Handle, s128);
void func_0026B578(Handle *, s128);
void func_003332F0(f32, f32, s32, s32);
extern ScriptValue D_0051A2F0, D_0051A300, D_0051A310;

void func_00246E20(Menu *self) {
    Vector pos;

    if (!window_exists(&self->box)) {
        return;
    }
    if (self->unk9C != 0) {
        self->unk4C4 = self->unk4C0;
    }
    pos.v = window_rect(&self->box);
    pos.f[0] += pos.f[2] * 0.5f;
    pos.f[1] += pos.f[3] * self->unk4C4;
    switch (self->kind) {
    case 0x987:
    default: {
        ScriptValue way;

        way.q = func_0020BF90(self->unk4E0, D_0051A2F0.q, vec_set(0.135f, 0, 0, 0));

        sprite_window_set_place(self->left, vec_sub(pos.v, way.q));
        sprite_window_set_place(self->right, vec_add(pos.v, way.q));
        break;
    }
    case 0x988:
        sprite_window_set_place(self->left, vec_set(0.5f, 0.5f, 0, 0));
        sprite_window_set_place(self->right, vec_set(0.5f, 0.7f, 0, 0));
        func_0026B578(&self->left, vec_set(1.3f, 1.3f, 0, 0));
        func_0026B578(&self->right, vec_set(1.3f, 1.3f, 0, 0));
        func_003332F0(0.75f, 0.9f, 3, 0x14);
        break;
    }
    if (self->state >= 5 && self->unk80 == 0) {
        ScriptValue first, second;
        Handle side[2];

        first = D_0051A300;
        second = D_0051A310;
        if (self->chosen == 0) {
            side[0] = self->left;
            side[1] = self->right;
        } else if (self->chosen == 1) {
            side[0] = self->right;
            side[1] = self->left;
        }
        func_0026AA20(&side[0], first.q);
        func_0026AA20(&side[1], second.q);
    }
}
