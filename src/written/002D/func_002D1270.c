#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    Handle title;
    s32 page;
    s32 step;
    s32 state;
    s32 shown;
    s32 direction;
    f32 unk24;
    f32 unk28;
    u8 pad2C[4];
#ifndef VERSION_SCPS_15025
    Handle text;
    s32 wait;
#endif
} Gauge;
typedef struct {
    u8 pad0[0x290];
    Gauge gauge;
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
    u8 pad830[0x194];
    s32 unk9C4;
    f32 unk9C8;
} Menu;

s32 sprintf(char *, const char *, ...);
s128 name_from_text(char *);
s32 sound_play(s32);
void sound_set_volume(s32, f32);
Handle mes_make(s128, s128, s128);
Handle func_00238468(s128);
void window_close(void *);
void mes_read_dvt(void *, s128);
void func_00238DB0(void *);
void func_00238F00(void *);
s32 WinSetPriority(void *, s32);
s32 window_exists(void *);
s128 func_003022D0(s32, s32);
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
extern const char D_00520220[];
extern s32 D_00520238[];
extern s128 D_00520250[], D_00520270[];
extern VecUnion D_00520260[];
extern s32 D_003E01C4[];

static inline void close_window(void *window) {
    if (window_exists(window)) {
        window_close(window);
    }
}

/* Loads the picture of the current step of a page, shows it with its text and lets the player go to the next or the last step. */
s32 func_002D1270(Menu *self) {
    Gauge *gauge = &self->panel->gauge;

    switch (gauge->state) {
    case 0:
    case 1: {
        char name[16];

        if (gauge->step == 4) {
            gauge->step = 3;
            gauge->state = 7;
            break;
        }
        if (gauge->step == -1) {
            gauge->step = 0;
            gauge->state = 7;
            break;
        }
        if (gauge->direction > 0) {
            gauge->unk24 = 1.0f;
            gauge->unk28 = 0.0f;
        } else {
            gauge->unk24 = 0.0f;
            gauge->unk28 = 1.0f;
        }
        if (self->loading != 0) {
            func_00334FB0(self->loader, self->picture);
            func_00335058(self->loader);
            self->loading = 0;
        }
        sprintf(name, D_00520220, gauge->page, gauge->step);
        self->picture = name_from_text(name);
        func_00334BD8(self->loader, D_00534618);
        func_00334C00(self->loader, D_00520238, 2);
        func_00334C50(self->loader, self->picture);
        self->loading = 1;
        if (gauge->state == 0) {
            gauge->state = 2;
        } else {
            gauge->state = 3;
        }
        break;
    }
    case 2:
    case 3:
        if (func_00334EC8(self->loader) != 1) {
            return 0;
        }
        func_0032EFB8(self->unk3C0, -0.1f, -0.1f);
        sound_play(0x70);
        sound_set_volume(sound_play(0x192), 0.4f);
        if (gauge->step == 0 && gauge->state != 3) {
            close_window(&gauge->title);
            gauge->title = mes_make(func_003022D0(self->kind, gauge->page), vec_set(0.12f, 0.05f, 0.0f, 0.0f), vec_set(0.78f, 0.1f, 0.0f, 0.0f));
            WinSetPriority(&gauge->title, 0xE6);
            func_00238F00(&gauge->title);
            func_00238DB0(&gauge->title);
            mes_read_dvt(&gauge->title, D_00520250[0]);
        }
        gauge->state = 4;
        return 1;
    case 4:
        gauge->unk24 *= 0.6f;
        gauge->unk28 *= 0.6f;
        if (gauge->unk24 <= 0.005f && gauge->unk28 <= 0.005f) {
            gauge->state = 7;
#ifndef VERSION_SCPS_15025
            gauge->wait = 0;
#endif
            if (gauge->step == 3) {
                sound_play(0x46);
                sound_set_volume(sound_play(0x67), 0.65f);
            }
        }
        return 1;
    case 5:
        gauge->unk28 *= 0.6f;
        gauge->unk24 += (1.0f - gauge->unk24) * 0.40000004f;
        if (gauge->unk24 >= 0.995f) {
            gauge->direction = -1;
            gauge->state = 8;
        }
        return 1;
    case 6:
        gauge->unk24 *= 0.6f;
        gauge->unk28 += (1.0f - gauge->unk28) * 0.40000004f;
        if (gauge->unk28 >= 0.995f) {
            gauge->direction = 1;
            gauge->state = 8;
        }
        return 1;
    case 7: {
        f32 stick;

#ifndef VERSION_SCPS_15025
        if (self->unk9C4 == 0) {
            if (++gauge->wait == FRAMES(30)) {
                gauge->text = func_00238468(self->picture);
                mes_read_dvt(&gauge->text, D_00520260[0].v);
                WinSetPriority(&gauge->text, 0xE6);
            }
        }
#endif
        switch (self->unk9C4) {
        case 0:
            self->unk9C8 *= 0.5f;
            if (func_00333660(1)) {
                close_window(&gauge->title);
                self->unk9C4 = 1;
#ifndef VERSION_SCPS_15025
                close_window(&gauge->text);
#endif
            }
            break;
        case 1:
            self->unk9C8 += (1.0f - self->unk9C8) * 0.5f;
            if (func_00333660(1)) {
                close_window(&gauge->title);
                gauge->title = mes_make(func_003022D0(self->kind, gauge->page), vec_set(0.12f, 0.05f, 0.0f, 0.0f), vec_set(0.78f, 0.1f, 0.0f, 0.0f));
                WinSetPriority(&gauge->title, 0xE6);
                func_00238F00(&gauge->title);
                func_00238DB0(&gauge->title);
                mes_read_dvt(&gauge->title, D_00520270[0]);
                self->unk9C4 = 0;
#ifndef VERSION_SCPS_15025
                close_window(&gauge->text);
                gauge->wait = FRAMES(29);
#endif
            }
            break;
        }
        stick = func_003338D8(4);
        if (stick != 0.0f) {
            if (stick > 0.0f) {
                gauge->state = 6;
            }
            if (stick < 0.0f) {
                gauge->state = 5;
            }
        } else if (D_003E01C4[0] & 0x6000) {
            stick = 1.0f;
            gauge->state = 6;
        }
        if ((gauge->step == 0 && stick < 0.0f) || (gauge->step == 3 && stick > 0.0f)) {
            gauge->state = 7;
        } else if (stick != 0.0f) {
            sound_play(0x16);
        }
#ifndef VERSION_SCPS_15025
        if (gauge->state != 7) {
            close_window(&gauge->text);
        }
#endif
        return 1;
    }
    case 8:
        gauge->state = 1;
        gauge->step += gauge->direction;
        return 1;
    }
    return 0;
}
