#include "common.h"
#include "mmi.h"
#include "handle.h"
#include "version.h"

/* The part of the work area that shows lines of text: which row and line, and the step it is at. The names are guesses. */
typedef struct {
    u8 pad0[0x20];
    s32 row;
    s32 line;
    s32 state;
    u8 pad2C[0x4];
} Lines;

typedef struct {
    u8 pad0[BY_VERSION(0x500, 0x4E0)];
    Lines lines;
} Work;

typedef struct {
    u8 pad0[0x3C0];
    u8 unk3C0[0x374];
    Work *work;
} Self;

s32 sound_play(s32);
void func_0032EFB8(void *, f32, f32);
s32 window_exists(void *);
void window_close(void *);
Handle mes_make(s128, s128, s128);
void func_00238A28(void *);
void mes_read_dvt(void *, s128);
s32 func_002385D0(void *);
s32 WinSetPriority(void *, s32);
s128 name_from_text(const char *);
int sprintf(char *, const char *, ...);
extern s32 D_003E01C4[];
extern s32 D_004D84E0[];
extern s32 D_003E0904[];
extern const char D_00520660[];
extern s128 D_00520670[], D_00520680[], D_00520690[], D_005206A0[], D_005206B0[];

/* One step of showing the lines of a row one after the other. Gives 1 at the end or when the button is pressed. */
s32 func_002D43F0(Self *self) {
    Lines *lines = &self->work->lines;
    Handle *window = (Handle *)((u8 *)self->work + BY_VERSION(0x510, 0x4F0));
    char name[16];
    s128 text;

    if (D_003E01C4[0] & 8) {
        sound_play(5);
        lines->state = 9;
    }
    switch (lines->state) {
    case 0:
        func_0032EFB8(self->unk3C0, -0.1f, -0.1f);
        lines->state = 3;
        break;
    case 1:
        if (window_exists(window)) {
            window_close(window);
        }
        sprintf(name, D_00520660, lines->row, lines->line);
        *window = mes_make(name_from_text(name), vec_set(0.5f, 0.35f, 0.0f, 0.0f), vec_set(0.5f, 0.3f, 0.0f, 0.0f));
        func_00238A28(window);
        mes_read_dvt(window, D_00520670[0]);
        lines->state = 2;
        break;
    case 2:
        if (func_002385D0(window) == 1) {
            if (window_exists(window)) {
                window_close(window);
            }
            lines->state = 3;
        }
        break;
    case 3:
        sprintf(name, D_00520660, lines->row, lines->line);
        *window = mes_make(name_from_text(name), vec_set(0.05f, 0.15f, 0.0f, 0.0f), vec_set(0.9f, 0.8f, 0.0f, 0.0f));
        WinSetPriority(window, 0xE6);
        func_00238A28(window);
        mes_read_dvt(window, D_00520680[0]);
        lines->state = 4;
        break;
    case 4:
        if (func_002385D0(window) == 1) {
            if (window_exists(window)) {
                window_close(window);
            }
            lines->state = 5;
        }
        break;
    case 5:
        lines->line++;
        if (lines->line >= D_004D84E0[lines->row]) {
            lines->line = D_004D84E0[lines->row] - 1;
            lines->state = 7;
        } else if (lines->line >= D_003E0904[lines->row]) {
            lines->line = D_003E0904[lines->row] - 1;
            lines->state = 6;
        } else {
            lines->state = 3;
        }
        break;
    case 6:
    case 7:
        if (lines->state == 6) {
            text = D_00520690[0];
        } else {
            text = D_005206A0[0];
        }
        *window = mes_make(text, vec_set(0.05f, 0.15f, 0.0f, 0.0f), vec_set(0.9f, 0.8f, 0.0f, 0.0f));
        WinSetPriority(window, 0xE6);
        func_00238A28(window);
        mes_read_dvt(window, D_005206B0[0]);
        lines->state = 8;
        break;
    case 8:
        if (func_002385D0(window) == 1) {
            if (window_exists(window)) {
                window_close(window);
            }
            lines->state = 9;
        }
        break;
    case 9:
        if (window_exists(window)) {
            window_close(window);
        }
        return 1;
    }
    return 0;
}
