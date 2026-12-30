#include "common.h"
#include "handle.h"
#include "vu0.h"
#include "float_minmax.h"

/* The names are guesses. */
typedef struct {
    u8 pad0[0x10];
    s32 time;
    u8 pad14[0x11C];
    s32 state;
    u8 pad134[0x8C];
    s128 place;
} Owner;

typedef struct {
    u8 pad0[0x10];
    Handle item[8];
    VecUnion place;
    Owner *owner;
} Row;

s32 snprintf(char *, u32, const char *, ...);
s128 func_0020BE98(s128, s128, s128);
s32 func_00249F10(Handle *);
s32 func_0024B318(Handle, s128, s128);
void func_0026AA20(Handle *, s128);
void func_0026B2F8(Handle *);
void func_0026B408(Handle *, s128);
extern s128 D_0051D0C0[];
extern const char D_0051D0D0[];
extern s128 D_0051D0E0[];

/* Puts all items at one place. */
void func_00267E00(Row *self) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (func_00249F10(&self->item[i])) {
            func_0024B318(self->item[i], D_0051D0C0[0], 0);
            func_0026B2F8(&self->item[i]);
        }
    }
}

/* Moves a row of eight items with its owner. */
void func_00267E70(Row *self) {
    VecUnion place;
    s32 i;

    place.v = self->owner->place;
    switch (self->owner->state) {
    case 0x1111:
        break;
    case 0x1112:
        self->place.v = place.v;
        self->place.f[0] = float_clamp(self->place.f[0], 0.17f, 1.8f);
        for (i = 0; i < 8; i++) {
            if (func_00249F10(&self->item[i])) {
                func_0026AA20(&self->item[i], vec_set(128.0f, 128.0f, 128.0f, 128.0f));
            }
        }
        break;
    }
    if (self->owner->time == 0xB4) {
        func_00267E00(self);
    }
    for (i = 0; i < 8; i++) {
        Handle item;
        VecUnion name = {0};
        s128 text;

        item = self->item[i];
        snprintf((char *) &name, sizeof(name), D_0051D0D0, i);
        text = name.v;
        if (func_00249F10(&item)) {
            s128 unit = vec_unit_w();

            func_0026B408(&item, vec_add(self->place.v, func_0020BE98(D_0051D0E0[0], text, unit)));
        }
    }
}
