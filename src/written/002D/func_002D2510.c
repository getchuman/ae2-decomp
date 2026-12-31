#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    HandleWide windows[3];
    s32 current;
    s32 state;
    s32 shown;
    s32 direction;
    f32 unk40;
    f32 unk44;
} Gauge;
typedef struct {
    u8 pad0[BY_VERSION(0x2E0, 0x2C0)];
    Gauge gauge;
    u8 pad328[0x210];
    s32 unk538;
} Panel;
typedef struct {
    u8 pad0[0x3C0];
    u8 unk3C0[0x30];
    s32 kind;
    u8 pad3F4[0x340];
    Panel *panel;
    u8 pad738[0x48];
    u8 loader[0x90];
    s32 loading;
    u8 pad814[0xC];
    s128 picture;
    u8 pad830[0x18C];
    s32 unk9BC;
    f32 unk9C0;
} Menu;

s32 sound_play(s32);
void sound_set_volume(s32, f32);
HandleWide mes_make(s128, s128, s128);
void window_close(void *);
void mes_read_dvt(void *, s128);
void func_00238DB0(void *);
void func_00238F00(void *);
s32 WinSetPriority(void *, s32);
s32 window_exists(void *);
s32 func_003021A8(s32, s32, s32);
s128 func_003022D0(s32, s32);
s128 func_00302310(s32, s32);
s32 func_00302350(s32);
void func_0032EFB8(void *, f32, f32);
s32 func_00333660(s32);
f32 func_003338D8(s32);
void func_00334BD8(void *, s32);
void func_00334C00(void *, s32 *, s32);
void func_00334C50(void *, s128);
s32 func_00334EC8(void *);
void func_00334FB0(void *, s128);
void func_00335058(void *);
extern s32 D_00534618;
extern s32 D_00520238[];
extern s128 D_005203B0[], D_005203C0[], D_005203D0[], D_005203E0[];
extern s32 D_003E01C4[];

static inline void close_window(void *window) {
    if (window_exists(window)) {
        window_close(window);
    }
}

/* Loads the picture of the current entry, shows it with two lines of text and lets the player go to the next or the last entry. */
s32 func_002D2510(Menu *self) {
    Gauge *gauge = &self->panel->gauge;

    switch (gauge->state) {
    case 0:
        if (gauge->direction > 0) {
            gauge->unk40 = 1.0f;
            gauge->unk44 = 0.0f;
        } else {
            gauge->unk40 = 0.0f;
            gauge->unk44 = 1.0f;
        }
        if (self->loading != 0) {
            func_00334FB0(self->loader, self->picture);
            func_00335058(self->loader);
            self->loading = 0;
        }
        self->picture = func_003022D0(self->kind, gauge->current);
        func_00334BD8(self->loader, D_00534618);
        func_00334C00(self->loader, D_00520238, 2);
        func_00334C50(self->loader, self->picture);
        self->loading = 1;
        gauge->state = 1;
        break;
    case 1:
        if (func_00334EC8(self->loader) != 1) {
            return 0;
        }
        func_0032EFB8(self->unk3C0, -0.1f, -0.1f);
        sound_play(0x70);
        sound_set_volume(sound_play(0x192), 0.4f);
        close_window(&gauge->windows[1]);
        close_window(&gauge->windows[0]);
        close_window(&gauge->windows[2]);
        func_00302350(self->kind);
        gauge->windows[0] = mes_make(func_003022D0(self->kind, gauge->current), vec_set(0.12f, 0.05f, 0.0f, 0.0f), vec_set(0.78f, 0.1f, 0.0f, 0.0f));
        WinSetPriority(&gauge->windows[0], 0xE6);
        func_00238F00(&gauge->windows[0]);
        func_00238DB0(&gauge->windows[0]);
        mes_read_dvt(&gauge->windows[0], D_005203B0[0]);
        gauge->windows[2] = mes_make(func_00302310(self->kind, gauge->current), vec_set(0.12f, 0.78f, 0.0f, 0.0f), vec_set(0.78f, 0.1f, 0.0f, 0.0f));
        WinSetPriority(&gauge->windows[2], 0xE6);
        func_00238F00(&gauge->windows[2]);
        func_00238DB0(&gauge->windows[2]);
        mes_read_dvt(&gauge->windows[2], D_005203C0[0]);
        gauge->state = 2;
        return 1;
    case 2:
        gauge->unk40 *= 0.6f;
        gauge->unk44 *= 0.6f;
        if (gauge->unk40 <= 0.005f && gauge->unk44 <= 0.005f) {
            gauge->state = 5;
        }
        return 1;
    case 3:
        gauge->unk44 *= 0.6f;
        gauge->unk40 += (1.0f - gauge->unk40) * 0.40000004f;
        if (gauge->unk40 >= 0.995f) {
            gauge->direction = -1;
            gauge->state = 6;
            self->unk9C0 = 0.0f;
            self->unk9BC = 0;
        }
        return 1;
    case 4:
        gauge->unk40 *= 0.6f;
        gauge->unk44 += (1.0f - gauge->unk44) * 0.40000004f;
        if (gauge->unk44 >= 0.995f) {
            gauge->direction = 1;
            gauge->state = 6;
            self->unk9C0 = 0.0f;
            self->unk9BC = 0;
        }
        return 1;
    case 5: {
        f32 stick;

        gauge->unk40 *= 0.6f;
        gauge->unk44 *= 0.6f;
        switch (self->unk9BC) {
        case 0:
            self->unk9C0 *= 0.5f;
            if (func_00333660(1)) {
                close_window(&gauge->windows[0]);
                close_window(&gauge->windows[0]);
                close_window(&gauge->windows[2]);
                self->unk9BC = 1;
            }
            break;
        case 1:
            self->unk9C0 += (1.0f - self->unk9C0) * 0.5f;
            if (func_00333660(1)) {
                gauge->windows[0] = mes_make(func_003022D0(self->kind, gauge->current), vec_set(0.12f, 0.05f, 0.0f, 0.0f), vec_set(0.78f, 0.1f, 0.0f, 0.0f));
                WinSetPriority(&gauge->windows[0], 0xE6);
                func_00238F00(&gauge->windows[0]);
                func_00238DB0(&gauge->windows[0]);
                mes_read_dvt(&gauge->windows[0], D_005203D0[0]);
                gauge->windows[2] = mes_make(func_00302310(self->kind, gauge->current), vec_set(0.12f, 0.78f, 0.0f, 0.0f), vec_set(0.78f, 0.1f, 0.0f, 0.0f));
                WinSetPriority(&gauge->windows[2], 0xE6);
                func_00238F00(&gauge->windows[2]);
                func_00238DB0(&gauge->windows[2]);
                mes_read_dvt(&gauge->windows[2], D_005203E0[0]);
                self->unk9BC = 0;
            }
            break;
        }
        stick = func_003338D8(self->panel->unk538);
        if (stick != 0.0f) {
            if (stick > 0.0f) {
                gauge->state = 4;
            }
            if (stick < 0.0f) {
                gauge->state = 3;
            }
        } else if (D_003E01C4[0] & 0x6000) {
            stick = 1.0f;
            gauge->state = 4;
        }
        if (stick != 0.0f) {
            if (func_003021A8(self->kind, gauge->current, (s32) stick) == gauge->current) {
                gauge->state = 5;
            } else {
                sound_play(0x16);
            }
        }
        return 1;
    }
    case 6:
        gauge->current = func_003021A8(self->kind, gauge->current, gauge->direction);
        gauge->state = 0;
        return 1;
    }
    return 0;
}
