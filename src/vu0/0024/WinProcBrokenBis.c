#include "common.h"
#include "float_minmax.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"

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
f32 func_001A2C40(f32);
void func_00221A20(void *, s32);
u64 func_00223290(void);
f32 func_00223368(void);
void func_00223480(const char *, ...);
s32 func_00249F10(Handle *);
State *func_00249FA0(Handle, void *, s32, void *);
void func_0024A138(Handle *);
s32 func_0024B140(Handle *, void *, s128, s32, s32);
void func_0026A348(Handle, s128);
void func_0026A4C0(Handle, u16, u16, u16, u16);
void func_0026A560(Handle, s128);
void func_0026A688(Handle, s128);
HandleWide func_0026A758(Handle, u32);
void func_0026A918(Handle, s32, s128);
void func_0026AA20(Handle, s128);
void func_0026AB78(Handle, void *);
Handle func_0026B148(void *, s128);
void func_0026B2F8(Handle);
s128 func_0026B370(Handle);
void func_0026B3B8(Handle, s128);
void func_0026B578(Handle *, s128);
extern f32 D_005355C4;
extern u8 D_0048C9B0[], D_00519E20[], D_00519F00[], D_00519F38[], D_00519F48[];
extern const char D_00519F18[];

#define PI 3.1415926f

static inline void close(Handle *handle) {
    if (func_00249F10(handle) == 1) {
        func_0026B2F8(*handle);
    }
}

/* One step of a piece */
static inline void move_piece(Handle *piece, Motion *motion) {
    if (func_00249F10(piece) == 1) {
        VecUnion at;
        HandleWide turn;

        motion->time++;
        at.v = func_0026B370(*piece);
        at.v = vec_add(at.v, motion->speed.v);
        func_0026B3B8(*piece, at.v);
        motion->speed.v = vec_add(motion->speed.v, vec_set(0.0f, D_005355C4, 0.0f, 0.0f));
        turn = func_0026A758(*piece, 0);
        *(s128 *) &turn = vec_add(*(s128 *) &turn, vec_set(motion->spin, 0.0f, 0.0f, 0.0f));
        func_0026A918(*piece, 0, *(s128 *) &turn);
        if (at.f[0] < -0.4f || at.f[0] > 1.4f || at.f[1] > 1.4f) {
            func_0026B2F8(*piece);
        }
    }
}

/*
 * The window of a picture that shakes and breaks to pieces. The pieces fly from the place of the picture and fall; one that
 * has left the screen is closed. After 200 steps the window closes itself.
 */
s32 WinProcBrokenBis(Handle window, s128 message, s32 kind, s128 value) {
    switch (func_0024B140(&window, D_0048C9B0, message, kind, 3)) {
    case 2: {
        State *state = func_00249FA0(WinAllocLocalMem(window, 0xC40), D_00519E20, 0xD7B, D_00519F00);
        s32 i;

        func_00221A20(state, 0xC40);
        state->time = 0;
        func_0024A138(&state->unk20);
        for (i = 0; i < 48; i++) {
            func_0024A138(&state->pieces[i]);
        }
        break;
    }
    case 0: {
        State *state = WinGetLocalMem(window);
        s32 i;

        state->time++;
        func_00223480(D_00519F18);
        if (state->time > 200 || func_00249F10(&state->picture) != 1) {
            WinKill(window);
            return WinProcDef(&window, message, kind, value);
        }
        switch (state->kind) {
        case 2:
            if (func_00249F10(&state->picture) == 1 && (state->time & 0xF) == 0) {
                if (state->is_effect == 1) {
                    func_0026A560(state->picture, vec_set(180.0f, 180.0f, 255.0f, 255.0f));
                    func_0026AA20(state->picture, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
                }
                func_0026AB78(state->picture, D_00519F38);
            }
            break;
        case 0:
            if (func_00249F10(&state->picture) == 1) {
                f32 angle = state->time;

                angle *= 0.5f;
                if (state->is_effect == 1) {
                    if ((state->time & 0xF) >= 2) {
                        func_0026A560(state->picture, vec_set(func_001A2C40(angle) * 50.0f + 200.0f, 128.0f, 128.0f, 128.0f));
                    } else {
                        func_0026A560(state->picture, vec_set(255.0f, 0.0f, 0.0f, 255.0f));
                    }
                }
            }
            break;
        case 1:
            if (func_00249F10(&state->picture) == 1) {
                f32 angle = state->time;

                if (state->is_effect == 1) {
                    if ((state->time & 0xF) >= 2) {
                        func_0026A560(state->picture, vec_set(func_001A2C40(angle) * 50.0f + 200.0f, 128.0f, 128.0f, 128.0f));
                    } else {
                        func_0026A560(state->picture, vec_set(255.0f, 0.0f, 0.0f, 255.0f));
                    }
                }
            }
            if (state->time == 2 && state->is_effect == 1) {
                f32 angle = func_00223368() * 2.0f * PI;
                f32 x = func_001A2C40(angle) * 0.015f;
                f32 y;

                x = float_abs(x);
                y = func_001A2C40(angle - 1.5707963f) * 0.015f;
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
                    func_0026AB78(state->picture, D_00519F38);
                    func_0026A4C0(state->picture, 0xC0, 0xC0, 0x40, 0x40);
                } else if (state->kind == 1) {
                    func_0026AB78(state->picture, D_00519F48);
                    func_0026A4C0(state->picture, 0, 0, 0x40, 0x40);
                }
                if (state->is_effect == 1) {
                    f32 angle = func_00223368() * 2.0f;
                    f32 x;
                    f32 y;

                    angle *= PI;
                    x = func_001A2C40(angle) * 0.01f;
                    x = float_abs(x);
                    y = func_001A2C40(angle - 1.5707963f) * 0.01f;
                    y = float_abs(y);
                    func_0026A348(state->picture, vec_set(x, y, 0.0f, 0.0f));
                    if (state->is_effect == 1) {
                        for (i = 0; i < count; i++) {
                        Motion *motion = &state->motions[i];
                        f32 angle, x;
                        f32 speed;

                        if (state->kind == 0) {
                            if (func_00223290() % 10 < 2) {
                                state->pieces[i] = func_0026B148(D_00519F38, vec_words(191, 206, 217, 238));
                            } else {
                                state->pieces[i] = func_0026B148(D_00519F38, vec_words(210, 228, 226, 239));
                            }
                        } else {
                            if (func_00223290() % 10 < 3) {
                                state->pieces[i] = func_0026B148(D_00519F38, vec_words(191, 206, 217, 238));
                            } else {
                                state->pieces[i] = func_0026B148(D_00519F38, vec_words(210, 228, 226, 239));
                            }
                        }
                        func_0026B3B8(state->pieces[i], vec_add(func_0026B370(state->picture), vec_set(0.0f, 0.0f, 0.0f, 0.0f)));
                        func_0026A918(state->pieces[i], 0, vec_set(func_00223368() * 2.0f * PI, 0.0f, 0.0f, 0.0f));
                        func_0026B578(&state->pieces[i], vec_set(0.6f, 0.6f, 0.0f, 0.0f));
                        func_0026A688(state->pieces[i], vec_set(0.011f, 0.01f, 0.01f, 0.01f));
                        func_0026AA20(state->pieces[i], vec_set(30.0f, 30.0f, 30.0f, 0.0f));
                        motion->spin = func_00223368() * 2.0f * PI * 0.3f;
                        motion->time = 0;
                        speed = func_00223368() * 0.01f + 0.01f;
                        angle = func_00223368() * 2.0f;
                        angle *= PI;
                        x = speed * func_001A2C40(angle);
                        speed *= func_001A2C40(angle - 1.5707963f);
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
        if (func_00249F10(&state->picture) == 1) {
            func_0026AA20(state->picture, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        }
        return WinProcDef(&window, message, kind, value);
    }
    }
    return WinProcDef(&window, message, kind, value);
}
