#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    s32 image;
    u16 u, v, width, height;
} Icon;

/* What the window with the row of five icons holds. */
typedef struct {
    u8 pad0[0xD0];
    s32 mode;
    s32 time;
    u8 padD8[8];
    Handle windows[5];
    s16 shown[5];
    f32 size;
    u8 pad140[8];
    s32 count;
    u8 pad14C[0x74];
    s32 done;
    u16 index;
    s32 wait;
    u8 pad1CC[0x14];
    Handle effects[5];
} State;

void WinKill(Handle *);
s32 WinPostMsg(Handle *, s128, s32, s128);
Sprite *sprite_new(s32);
s32 mode_current(void);
s128 dvt_send_read_value(s128, s128, s128);
u64 random_int_positive(void);
void *func_00224510(u32);
Handle func_00244D30(s32, Handle, s32);
s32 window_exists(Handle *);
void func_0026A4C0(Handle *, u16, u16, u16, u16);
void func_0026A5B0(Handle *, s128, s32);
void func_0026AA20(Handle *, s128);
void sprite_window_set_texture(Handle *, void *);
void sprite_window_set_place(Handle *, s128);
void func_0026B578(Handle *, s128);
void sprite_window_set_depth(Handle *, f32);
s32 player_state(void);
s32 texture_find_text(s32);
extern s32 D_003E066C[];
extern VecUnion D_0048CA10[], D_0048CA60[];
extern u8 D_00519F38[], D_00519F48[];
extern s128 D_00519FA0[], D_00519FB0[], D_00519FC0[], D_00519FD0[], D_00519FE0[], D_00519FF0[], D_0051A000[], D_0051A010[], D_0051A020[], D_0051A030[], D_0051A050[];

static inline void set_part(Sprite *sprite, s32 u, s32 v, s32 width, s32 height) {
    sprite->unk80 = u * 16;
    sprite->unk82 = v * 16;
    sprite->unk84 = width * 16;
    sprite->unk86 = height * 16;
}

/* The row grows, and an effect starts in the place of an icon. */
static inline void start_effect(State *state, s32 i, s32 kind, s32 late) {
    state->mode = 0x67;
    state->time = 0;
    state->effects[i] = func_00244D30(kind, state->windows[i], late);
}

/*
 * The row of five icons that shows the value D_003E066C, ten to an icon and half an icon from one to nine. An icon that
 * changes starts one of three effects, and the row grows for a moment.
 */
void func_00244E88(State *state) {
    s16 before[5];
    VecUnion places[5];
    Matrix m;
    s32 hidden = 0;
    s32 i, k, n, open, half, full, count, show, late;

    if (!(D_003B20A0.pause & 0x8000)) {
        if (++state->count >= 0x33 && random_int_positive() % 100 == 0x1F) {
            state->count = -0x32;
        }
    }
    if (mode_current() == 3) {
        if (player_state() == 0x2E && state->index == 0) {
            for (k = 0; k < 5; k++) {
                func_0026A5B0(&state->windows[k], vec_set(1.0f, 1.0f, 1.0f, 0.0f), 0);
            }
            hidden = 1;
        } else {
            for (k = 0; k < 5; k++) {
                func_0026A5B0(&state->windows[k], vec_set(1.0f, 1.0f, 1.0f, 1.0f), 0);
            }
        }
    }
    if (mode_current() == 8) {
        for (k = 0; k < 5; k++) {
            func_0026A5B0(&state->windows[k], vec_set(1.0f, 1.0f, 1.0f, 0.0f), 1);
        }
    } else {
        for (k = 0; k < 5; k++) {
            func_0026A5B0(&state->windows[k], vec_set(1.0f, 1.0f, 1.0f, 1.0f), 1);
        }
    }
    if (state->index != 1) {
        for (k = 0; k < 5; k++) {
            func_0026AA20(&state->windows[k], vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        }
    } else {
        for (k = 0; k < 5; k++) {
            func_0026AA20(&state->windows[k], vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        }
    }
    D_0048CA10[0].v = dvt_send_read_value(D_00519FA0[0], D_00519FB0[0], vec_unit_w());
    D_0048CA10[1].v = dvt_send_read_value(D_00519FC0[0], D_00519FD0[0], vec_unit_w());
    D_0048CA10[2].v = dvt_send_read_value(D_00519FE0[0], D_00519FF0[0], vec_unit_w());
    D_0048CA10[3].v = dvt_send_read_value(D_0051A000[0], D_0051A010[0], vec_unit_w());
    D_0048CA10[4].v = dvt_send_read_value(D_0051A020[0], D_0051A030[0], vec_unit_w());
    mat_set_scale(&m, state->size);
    switch (state->mode) {
    case 0x64:
        state->size += (1.0f - state->size) * 0.25f;
        break;
    case 0x67:
        state->size = 1.2f;
        if (++state->time > 0xF0) {
            state->mode = 0x64;
        }
        break;
    }
    for (i = 0; i < 5; i++) {
        places[i].v = mat_apply(&m, vec_mul(D_0048CA10[i].v, vec_set(D_003B20A0.width_ratio, 1.0f, 1.0f, 1.0f)));
        places[i].f[0] += (1.0f - D_003B20A0.width_ratio) * 0.04f;
    }
    count = D_003E066C[0];
    half = -1;
    full = (count + 5) / 10;
    if (count % 10) {
        half = full - 1;
    }
    for (i = 0; i < 5; i++) {
        before[i] = state->shown[i];
    }
    for (i = 0; i < 5; i++) {
        sprite_window_set_place(&state->windows[i], places[i].v);
        sprite_window_set_depth(&state->windows[i], (5 - i) + 65500.0f);
        func_0026B578(&state->windows[i], vec_mul(vec_set(0.6f, 0.6f, 0.0f, 0.0f), vec_set(state->size, state->size, 0.0f, 0.0f)));
        WinPostMsg(&state->windows[i], D_0051A050[0], 6, (s128) 0);
        if (i < full) {
            if (i == half) {
                state->shown[i] = 2;
                sprite_window_set_texture(&state->windows[i], D_00519F38);
                func_0026A4C0(&state->windows[i], 0xC0, 0xC0, 0x40, 0x40);
            } else {
                s32 frame = (state->count + i * 4) / 3;

                if (frame >= 15) {
                    frame = 0;
                }
                if (frame < 0) {
                    frame = 0;
                }
                state->shown[i] = 3;
                sprite_window_set_texture(&state->windows[i], D_00519F38);
                func_0026A4C0(&state->windows[i], (frame & 3) * 64, (frame >> 2) * 64, 0x40, 0x40);
            }
        } else {
            state->shown[i] = 1;
            sprite_window_set_texture(&state->windows[i], D_00519F48);
            func_0026A4C0(&state->windows[i], 0, 0, 0x40, 0x40);
        }
    }
    late = 1;
    open = 0;
    if (state->done == 0) {
        open = state->index == 1 ? !hidden : 0;
    }
    if (state->wait < FRAMES(300)) {
        late = 0;
    }
    if (open == 1) {
        for (i = 0; i < 5; i++) {
            if (state->shown[i] != before[i]) {
                Handle *effect = &state->effects[i];

                if (window_exists(effect)) {
                    WinKill(effect);
                }
                if ((before[i] == 2 || before[i] == 3) && state->shown[i] == 1) {
                    state->mode = 0x67;
                    state->time = 0;
                    *effect = func_00244D30(1, state->windows[i], late);
                } else if (before[i] == 3) {
                    if (state->shown[i] == 2) {
                        start_effect(state, i, 0, late);
                    }
                } else if (state->shown[i] == 3) {
                    start_effect(state, i, 2, late);
                }
            }
        }
    }
    state->wait++;
    show = 0;
    if (state->done == 0) {
        if (state->index == 1) {
            if (!hidden) {
                Icon *icon = (Icon *) func_00224510(BY_VERSION(0x58, 0x57));
                Sprite *sprite;
                VecUnion at;

                at.v = mat_apply(&m, D_0048CA60[0].v);
                sprite = sprite_new(0);
                sprite->unk4 = 1;
                sprite->unk8 = 2;
                set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
                sprite->unkC = texture_find_text(icon->image);
                set_part(sprite, icon->u, icon->v, icon->width, icon->height);
                ((VecUnion *) &sprite->unk10)->v = vec_set(at.f[0], at.f[1], 0.0f, 0.0f);
                ((VecUnion *) &sprite->unk30)->v = vec_set(state->size * 0.26f, state->size * 0.34f, 0.0f, 0.0f);
                show = 1;
            }
        }
    }
    for (n = 0; n < 5; n++) {
        if (show) {
            func_0026A5B0(&state->windows[n], vec_set(1.0f, 1.0f, 1.0f, 1.0f), 2);
        } else {
            func_0026A5B0(&state->windows[n], vec_set(1.0f, 1.0f, 1.0f, 0.0f), 2);
        }
    }
}
