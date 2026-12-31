#include "common.h"
#include "version.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    s32 unk0, unk4, unk8;
} Fade;

typedef struct {
    s32 unk0;
    s32 mode;
    s32 unk8;
    s32 state;
    s32 time;
    u8 pad14[0x1C];
    Handle text;
    u8 pad40[0xA8];
    s32 kind;
    s32 stage;
    u8 padF0[0xE0];
    s32 players;
    u8 pad1D4[0x3C];
    u16 unk210;
    u8 pad212[0xE];
    Handle cursors[2];
    u8 pad240[0x10];
    s128 unk250;
    s128 unk260;
    s32 picks[2];
    u16 is_done[2];
    s32 unk27C;
    u16 is_back;
} State;

s32 sound_play(s32);
void func_0020F0F8(State *, s32);
void dance_set_state(State *, s32);
s32 func_00223660(s32);
s32 func_00223738(s32);
s32 func_00223FE0(s32);
void *func_00224510(s32);
Fade *screen_fill(s128);
s128 func_00235410(s128, s128);
void func_00235860(s32, s32, s32, s32, s32);
Handle func_00238468(s128);
#ifdef VERSION_SCPS_15025
Handle mes_make(s128, s128, s128);
void WinSetPos(Handle *, s128);
void WinSetSize(Handle *, s128);
void WinSetMargin(Handle *, s128);
void func_0026A390(Handle, u16);
extern VecUnion D_JP_003E66D0[], D_JP_003E66E0[];
#endif
void window_close(Handle);
void mes_read_dvt(Handle, s128);
s32 window_exists(Handle);
void func_0026A3F8(Handle, s32);
void func_0026AA20(Handle, s128);
Handle sprite_window_make_picture(void *);
void window_kill(Handle);
void sprite_window_set_place(Handle, s128);
void func_0026B408(Handle, s128);
void func_0026B508(Handle);
extern VecUnion D_003EE290[];
extern VecUnion D_00513D40[], D_00513D50[];

/* `pmaxw` and `pminw` with a copy of the low word after each: a value kept between two others. The name is a guess. */
static inline s32 int_clamp(s32 v, s32 low, s32 high) {
    s32 r, r2;
    s128 wide, wide2;

    __asm__ volatile("pmaxw %0,%2,%3\n\tsll %1,%0,0" : "=&r"(wide), "=&r"(r) : "r"(v), "r"(low));
    __asm__ volatile("pminw %0,%2,%3\n\tsll %1,%0,0" : "=&r"(wide2), "=&r"(r2) : "r"(r), "r"(high));
    return r2;
}

/* The step of the menu in which each player picks one of two sides. */
void func_00213178(State *self) {
    s32 i, j, k, n;

    switch (self->state) {
    case 0x64:
        screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f))->unk8 = 1;
        func_00235860(self->stage, 1, 0, 0, 1);
        func_00235410(vec_words(0xB, 0, 0, 0), 0);
        func_00235410(vec_words(5, 0, 0, 0), 0);
        func_00235410(vec_words(9, 0, 0, 0), 0);
        func_00235410(vec_words(0xC, 0, 0, 0), vec_words(0, 1, 0, 0));
        func_00235410(vec_words(0xC, 0, 0, 0), vec_words(1, 1, 0, 0));
        for (i = 0; i < 2; i++) {
            self->cursors[i] = sprite_window_make_picture(func_00224510(i == 0 ? BY_VERSION(0x7B, 0x7A) : BY_VERSION(0x7C, 0x7B)));
            sprite_window_set_place(self->cursors[i], vec_set(-0.19999999f, -0.19999999f, 0.0f, 0.0f));
            func_0026B508(self->cursors[i]);
        }
        self->picks[0] = 0;
        self->picks[1] = 1;
        self->is_done[1] = 0;
        self->is_done[0] = 0;
        self->unk27C = 0;
        self->is_back = 0;
        func_0020F0F8(self, 0x67);
        break;
    case 0x67:
        if (self->time < FRAMES(30)) {
            screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f))->unk8 = 1;
        }
        if (self->time == FRAMES(30)) {
#ifdef VERSION_SCPS_15025
            self->text = mes_make(D_00513D40[0].v, D_JP_003E66D0[0].v, D_JP_003E66E0[0].v);
            WinSetPos(&self->text, vec_set(0.04f, 0.059f, 0.0f, 0.0f));
            WinSetSize(&self->text, vec_set(0.9f, 0.24582f, 0.0f, 0.0f));
            WinSetMargin(&self->text, vec_set(0.075f, 0.1f, 0.0f, 0.0f));
#else
            self->text = func_00238468(D_00513D40[0].v);
#endif
            mes_read_dvt(self->text, D_00513D50[0].v);
        }
        if (self->time == FRAMES(60)) {
            func_0020F0F8(self, 0x69);
        }
        break;
    case 0x69: {
        s32 is_all;

        for (j = 0; j < self->players; j++) {
            if (self->is_done[j] == 0) {
                s32 old = self->picks[j];

                self->picks[j] += func_00223FE0(j);
                if (self->picks[j] != old) {
                    sound_play(0);
                }
                self->picks[j] = int_clamp(self->picks[j], 0, 1);
                if (func_00223738(j)) {
                    s32 is_free = 1;

                    if (self->players != 1) {
                        s32 other = (j + 1) & 1;

                        if (self->is_done[other] == 1 && self->picks[other] == self->picks[j]) {
                            is_free = 0;
                            sound_play(0x18);
                        }
                    }
                    if (is_free == 1) {
                        BY_VERSION(func_0026A3F8, func_0026A390)(self->cursors[j], 1);
                        func_00235410(vec_words(0xA, 0, 0, 0), vec_words(7, 9, self->picks[j], 0));
                        if (self->players == 1) {
                            func_00235410(vec_words(0xA, 0, 0, 0), vec_words(9, 7, (self->picks[j] + 1) & 1, 0));
                        }
                        sound_play(0);
                        self->is_done[j] = 1;
                    }
                } else if (func_00223660(j)) {
                    sound_play(5);
                    self->is_back = 1;
                    func_0026AA20(self->cursors[0], vec_set(128.0f, 128.0f, 128.0f, 0.0f));
                    func_0026AA20(self->cursors[1], vec_set(128.0f, 128.0f, 128.0f, 0.0f));
                    func_0020F0F8(self, BY_VERSION(0xCB, 0xC1));
                }
            }
        }
        is_all = 1;
        for (k = 0; k < self->players; k++) {
            if (self->is_done[k] == 0) {
                is_all = 0;
            }
        }
        if (is_all) {
            self->unk27C = 1;
            func_0020F0F8(self, BY_VERSION(0xCB, 0xC1));
        }
        break;
    }
    case BY_VERSION(0xCB, 0xC1):
        func_00235410(vec_words(1, 0, 0, 0), 0);
        func_0020F0F8(self, 0x83);
        if (window_exists(self->text)) {
            window_close(self->text);
        }
        break;
    case 0x83: {
        VecUnion answer;

        answer.v = func_00235410(vec_words(3, 0, 0, 0), 0);
        if (self->time == FRAMES(60)) {
            window_kill(self->cursors[0]);
            window_kill(self->cursors[1]);
        }
        if (answer.w[0] == 1) {
            func_0020F0F8(self, 0x84);
        }
        break;
    }
    case 0x84:
        window_kill(self->cursors[0]);
        window_kill(self->cursors[1]);
        self->unk210 = 1;
        if (window_exists(self->text)) {
            window_close(self->text);
        }
        if (self->is_back == 0) {
            switch (self->kind) {
            case 0:
            case 1:
                dance_set_state(self, 0x272B);
                break;
            case 2:
                dance_set_state(self, 0x272C);
                break;
            }
        } else {
            dance_set_state(self, 0x2729);
        }
        break;
    }
    for (n = 0; n < self->players; n++) {
        Handle *cursor = &self->cursors[n];

        if (window_exists(*cursor)) {
            func_0026B408(*cursor, n == 0 ? D_003EE290[self->picks[0]].v : vec_add(D_003EE290[self->picks[n]].v, vec_set(0.0f, 0.11f, 0.0f, 0.0f)));
        }
    }
    self->unk250 = vec_set(293.35672f, 13.0f, -108.3228f, 1.0f);
    self->unk260 = vec_set(294.694f, 17.0f, -151.3228f, 1.0f);
}
