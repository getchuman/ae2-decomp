#include "common.h"
#include "float_minmax.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    s32 time;
    VecUnion speed;
    f32 spin;
} Motion;

typedef struct {
    s32 time;
    s32 kind;
    u8 pad8[8];
    Handle picture;
    Handle unk20;
    u16 is_effect;
    u8 pad32[0xE];
    Handle pieces[48];
    Motion motions[48];
} State;

Handle WinAllocLocalMem(Handle, s32);
State *WinGetLocalMem(Handle);
s32 WinKill(Handle);
s32 WinProcDef(Handle *, s128, s32, s128);
f32 float_cos(f32);
void memory_clear(void *, s32);
u64 random_int_positive(void);
f32 random_fraction(void);
void debug_printf(const char *, ...);
s32 window_exists(Handle *);
State *win_memory_checked(Handle, void *, s32, void *);
void window_clear(Handle *);
s32 win_message_id(Handle *, void *, s128, s32, s32);
void func_0026A348(Handle, s128);
void func_0026A4C0(Handle, u16, u16, u16, u16);
void sprite_window_set_color(Handle, s128);
void func_0026A688(Handle, s128);
HandleWide func_0026A758(Handle, u32);
void func_0026A918(Handle, s32, s128);
void func_0026AA20(Handle, s128);
void sprite_window_set_texture(Handle, void *);
Handle func_0026B148(void *, s128);
void sprite_window_kill(Handle);
s128 func_0026B370(Handle);
void sprite_window_set_place(Handle, s128);
void func_0026B578(Handle *, s128);
extern f32 D_005355C4;
extern u8 D_0048C9B0[], D_00519E20[], D_00519F00[], D_00519F38[], D_00519F48[];
extern const char D_00519F18[];

#define PI 3.1415926f

static inline void close(Handle *handle) {
    if (window_exists(handle) == 1) {
        sprite_window_kill(*handle);
    }
}

/* One step of a piece */
static inline void move_piece(Handle *piece, Motion *motion) {
    if (window_exists(piece) == 1) {
        VecUnion at;
        HandleWide turn;

        motion->time++;
        at.v = func_0026B370(*piece);
        at.v = vec_add(at.v, motion->speed.v);
        sprite_window_set_place(*piece, at.v);
        motion->speed.v = vec_add(motion->speed.v, vec_set(0.0f, D_005355C4, 0.0f, 0.0f));
        turn = func_0026A758(*piece, 0);
        *(s128 *) &turn = vec_add(*(s128 *) &turn, vec_set(motion->spin, 0.0f, 0.0f, 0.0f));
        func_0026A918(*piece, 0, *(s128 *) &turn);
        if (at.f[0] < -0.4f || at.f[0] > 1.4f || at.f[1] > 1.4f) {
            sprite_window_kill(*piece);
        }
    }
}

/*
 * The window of a picture that shakes and breaks to pieces. The pieces fly from the place of the picture and fall; one that
 * has left the screen is closed. After 200 steps the window closes itself.
 */
s32 WinProcBrokenBis(Handle window, s128 message, s32 kind, s128 value) {
    switch (win_message_id(&window, D_0048C9B0, message, kind, 3)) {
    case 2: {
        State *state = win_memory_checked(WinAllocLocalMem(window, 0xC40), D_00519E20, EUROPE(BY_VERSION(0xD7B, 0xD2C), 0xD66), D_00519F00);
        s32 i;

        memory_clear(state, 0xC40);
        state->time = 0;
        window_clear(&state->unk20);
        for (i = 0; i < 48; i++) {
            window_clear(&state->pieces[i]);
        }
        break;
    }
    case 0: {
        State *state = WinGetLocalMem(window);
        s32 i;

        state->time++;
        debug_printf(D_00519F18);
        if (state->time > 200 || window_exists(&state->picture) != 1) {
            WinKill(window);
            return WinProcDef(&window, message, kind, value);
        }
        switch (state->kind) {
        case 2:
            if (window_exists(&state->picture) == 1 && (state->time & 0xF) == 0) {
                if (state->is_effect == 1) {
                    sprite_window_set_color(state->picture, vec_set(180.0f, 180.0f, 255.0f, 255.0f));
                    func_0026AA20(state->picture, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
                }
                sprite_window_set_texture(state->picture, D_00519F38);
            }
            break;
        case 0:
            if (window_exists(&state->picture) == 1) {
                f32 angle = state->time;

                angle *= 0.5f;
                if (state->is_effect == 1) {
                    if ((state->time & 0xF) >= 2) {
                        sprite_window_set_color(state->picture, vec_set(float_cos(angle) * 50.0f + 200.0f, 128.0f, 128.0f, 128.0f));
                    } else {
                        sprite_window_set_color(state->picture, vec_set(255.0f, 0.0f, 0.0f, 255.0f));
                    }
                }
            }
            break;
        case 1:
            if (window_exists(&state->picture) == 1) {
                f32 angle = state->time;

                if (state->is_effect == 1) {
                    if ((state->time & 0xF) >= 2) {
                        sprite_window_set_color(state->picture, vec_set(float_cos(angle) * 50.0f + 200.0f, 128.0f, 128.0f, 128.0f));
                    } else {
                        sprite_window_set_color(state->picture, vec_set(255.0f, 0.0f, 0.0f, 255.0f));
                    }
                }
            }
            if (state->time == 2 && state->is_effect == 1) {
                f32 angle = random_fraction() * 2.0f * PI;
                f32 x = float_cos(angle) * 0.015f;
                f32 y;

                x = float_abs(x);
                y = float_cos(angle - 1.5707963f) * 0.015f;
                y = float_abs(y);
                func_0026A348(state->picture, vec_set(x, y, 0.0f, 0.0f));
            }
            break;
        }
        if (state->kind != 2 && state->time == 5) {
            s32 count = state->kind == 0 ? 15 : 48;

            switch (state->kind) {
            case 0:
            case 1:
                if (state->kind == 0) {
                    sprite_window_set_texture(state->picture, D_00519F38);
                    func_0026A4C0(state->picture, 0xC0, 0xC0, 0x40, 0x40);
                } else if (state->kind == 1) {
                    sprite_window_set_texture(state->picture, D_00519F48);
                    func_0026A4C0(state->picture, 0, 0, 0x40, 0x40);
                }
                if (state->is_effect == 1) {
                    f32 angle = random_fraction() * 2.0f;
                    f32 x;
                    f32 y;

                    angle *= PI;
                    x = float_cos(angle) * 0.01f;
                    x = float_abs(x);
                    y = float_cos(angle - 1.5707963f) * 0.01f;
                    y = float_abs(y);
                    func_0026A348(state->picture, vec_set(x, y, 0.0f, 0.0f));
                    if (state->is_effect == 1) {
                        for (i = 0; i < count; i++) {
                        Motion *motion = &state->motions[i];
                        f32 angle, x;
                        f32 speed;

                        if (state->kind == 0) {
                            if (random_int_positive() % 10 < 2) {
                                state->pieces[i] = func_0026B148(D_00519F38, vec_words(191, 206, 217, 238));
                            } else {
                                state->pieces[i] = func_0026B148(D_00519F38, vec_words(210, 228, 226, 239));
                            }
                        } else {
                            if (random_int_positive() % 10 < 3) {
                                state->pieces[i] = func_0026B148(D_00519F38, vec_words(191, 206, 217, 238));
                            } else {
                                state->pieces[i] = func_0026B148(D_00519F38, vec_words(210, 228, 226, 239));
                            }
                        }
                        sprite_window_set_place(state->pieces[i], vec_add(func_0026B370(state->picture), vec_set(0.0f, 0.0f, 0.0f, 0.0f)));
                        func_0026A918(state->pieces[i], 0, vec_set(random_fraction() * 2.0f * PI, 0.0f, 0.0f, 0.0f));
                        func_0026B578(&state->pieces[i], vec_set(0.6f, 0.6f, 0.0f, 0.0f));
                        func_0026A688(state->pieces[i], vec_set(0.011f, 0.01f, 0.01f, 0.01f));
                        func_0026AA20(state->pieces[i], vec_set(30.0f, 30.0f, 30.0f, 0.0f));
                        motion->spin = random_fraction() * 2.0f * PI * 0.3f;
                        motion->time = 0;
                        speed = random_fraction() * 0.01f + 0.01f;
                        angle = random_fraction() * 2.0f;
                        angle *= PI;
                        x = speed * float_cos(angle);
                        speed *= float_cos(angle - 1.5707963f);
                        motion->speed.v = vec_set(x, speed, 0.0f, 0.0f);
                    }
                }
                }
            }
        }
        {
            Motion *motion = state->motions;
            Handle *piece = state->pieces;

            for (i = 0; i < 48; i++) {
                move_piece(piece, motion);
                motion++;
                piece++;
            }
        }
        break;
    }
    case 1: {
        State *state = WinGetLocalMem(window);
        s32 i;

        close(&state->unk20);
        for (i = 0; i < 48; i++) {
            close(&state->pieces[i]);
        }
        if (window_exists(&state->picture) == 1) {
            func_0026AA20(state->picture, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        }
        return WinProcDef(&window, message, kind, value);
    }
    }
    return WinProcDef(&window, message, kind, value);
}
