#include "common.h"
#include "handle.h"
#include "vu0.h"
#include "float_minmax.h"
#include "version.h"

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
s128 dvt_send_read_value(s128, s128, s128);
s32 window_exists(Handle *);
s32 win_post(Handle, s128, s128);
void func_0026AA20(Handle *, s128);
void sprite_window_kill(Handle *);
void func_0026B408(Handle *, s128);
extern s128 D_0051D0C0[];
extern const char D_0051D0D0[];
extern s128 D_0051D0E0[];

/* Puts all items at one place. */
void game_over_send_kill_sub(Row *self) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (window_exists(&self->item[i])) {
            win_post(self->item[i], D_0051D0C0[0], 0);
            sprite_window_kill(&self->item[i]);
        }
    }
}

/* Moves a row of eight items with its owner. */
void game_over_letters_update(Row *self) {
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
            if (window_exists(&self->item[i])) {
                func_0026AA20(&self->item[i], vec_set(128.0f, 128.0f, 128.0f, 128.0f));
            }
        }
        break;
    }
    if (self->owner->time == FRAMES(0xB4)) {
        game_over_send_kill_sub(self);
    }
    for (i = 0; i < 8; i++) {
        Handle item;
#ifndef VERSION_SCPS_15025
        VecUnion name = {0};
        s128 text;
#endif

        item = self->item[i];
#ifndef VERSION_SCPS_15025
        snprintf((char *) &name, sizeof(name), D_0051D0D0, i);
        text = name.v;
#endif
        if (window_exists(&item)) {
#ifdef VERSION_SCPS_15025
            func_0026B408(&item, vec_add(self->place.v, vec_set(i * 0.11f, 0.0f, 0.0f, 0.0f)));
#else
            s128 unit = vec_unit_w();

            func_0026B408(&item, vec_add(self->place.v, dvt_send_read_value(D_0051D0E0[0], text, unit)));
#endif
        }
    }
}
