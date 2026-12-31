#include "common.h"
#include "version.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
#include "game.h"

typedef union {
    s128 v;
    f32 f[4];
    s32 w[4];
    u8 b[16];
} Data;

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    s32 time;
    s32 kind;          /* 0x199: yes or no, 0x19A: lines of text, 0x19B: rows of pictures */
    u8 pad8[8];
    Handle window;
    Handle pointer;
    Handle box;
    Handle left;
    Handle right;
    s32 chosen;
    u8 pad64[0xC];
    Handle back;
    s32 answer;
    s32 unk84;
    s32 leaving;       /* frames since the answer */
    u16 unk8C;
    s32 unk90;
    s32 unk94;
    s32 pad;
    u16 unk9C;
    s32 lines;
    u8 padA4[0xC];
    Handle line[8];
    s128 name[8];
    u16 has_lines;
    u8 pad1B2[0xE];
    u16 has_rows;
    s32 rows;
    u8 pad1C8[8];
    Handle row[8][4];
    s128 place;
    f32 shift[8][4];
    u16 unk460;
    u8 pad462[0xE];
    VecUnion step;     /* 0x470 */
    u16 unk480;
    u16 unk482;
    u16 unk484;
    u16 unk486;
    s32 unk488;
    u8 pad48C[4];
    Handle unk490;
    s32 unk4A0;
    s32 style;
    u8 pad4A8[8];
    Handle help;
    f32 unk4C0;
    f32 unk4C4;
    u8 pad4C8[8];
    u8 is_off[16];
    s128 unk4E0;
    s128 unk4F0;
    s128 unk500;
    s128 unk510;
    s32 unk520;
    s32 unk524;
    s32 unk528;
    u8 pad52C[4];
#ifndef VERSION_SCPS_15025
    s128 unk530;
#endif
} Menu; /* 0x540 */

typedef struct {
    u8 pad0[0x44];
    s8 unk44;
} System;

Handle WinAllocLocalMem(Handle, s32);
Menu *WinGetLocalMem(Handle);
s32 WinGetPriority(Handle);
s32 WinKill(Handle);
s32 WinPostMsg(Handle *, s128, s32, s128);
s32 WinProcDef(Handle *, s128, s32, s128);
void WinSetGroupName(Handle *, s128);
void WinSetMargin(Handle *, s128);
void WinSetPos(Handle *, s128);
void WinSetRegularDrawKick(Handle *, s32, s128);
void WinSetSize(Handle *, s128);
s32 sound_play(s32);
s128 dvt_send_read_value(s128, s128, s128);
void memory_clear(void *, s32);
s32 func_002233D0(void);
void *pad_data(s32);
s32 func_00223EF0(s32);
s32 func_00223FE0(s32);
s32 func_002243B0(s128, s128, s32, s32);
s32 screen_fill(s128);
s128 pixels_to_window(s32, s32);
void common_sprite_kill(Handle);
void common_sprite_send_set_blink(Handle, u16);
void common_sprite_send_set_pos(Handle, s128);
void window_close(Handle);
void func_002389C0(Handle, u16);
void mes_send_effect_fade_out(Handle, s32, s128);
void func_00246920(Menu *);
void func_00246B50(Menu *);
void func_00246E20(Menu *);
void func_00248EA0(Handle);
Handle func_00249260(Handle);
void func_00249A00(Menu *);
s32 window_exists(Handle);
Menu *win_memory_checked(Handle, void *, s32, void *);
void window_clear(Handle *);
Handle window_none(void);
s32 win_message_id(Handle *, void *, s128, s32, s32);
s32 win_post(Handle, s128, s128);
void func_0024C1C0(Handle *, s32);
s128 window_rect(Handle);
s128 window_inner_rect(Handle);
#ifdef VERSION_SCPS_15025
void func_0026A390(Handle, u16);
#else
void func_0026A3F8(Handle, s32);
#endif
void sprite_window_set_color(Handle, s128);
void func_0026A5B0(Handle, s128, s32);
void func_0026A688(Handle, s128);
void func_0026A710(Handle);
void func_0026A918(Handle, s32, s128);
void func_0026AA20(Handle, s128);
Handle sprite_window_make(void *, u16, u16, u16, u16);
void sprite_window_kill(Handle);
void window_kill(Handle);
s128 func_0026B370(Handle);
void sprite_window_set_place(Handle, s128);
void func_0026B578(Handle *, s128);
void func_0026B5F8(Handle, s128);
void sprite_window_set_depth(Handle, f32);
extern System D_003E0660;
extern u8 D_0048CCB0[], D_0051A330[], D_0051A340[];
extern VecUnion D_0048CF70[], D_0048CF80[], D_0048CF90[], D_0048CFA0[], D_0048CFB0[];
#ifdef VERSION_SCPS_15025
extern VecUnion D_JP_0046A010[], D_JP_0046A020[], D_JP_0046A030[];
#endif
extern VecUnion D_0051A320[], D_0051A350[], D_0051A360[], D_0051A370[], D_0051A380[], D_0051A390[], D_0051A3A0[], D_0051A3E0[], D_0051A3F0[];
extern VecUnion D_0051A400[], D_0051A410[], D_0051A420[], D_0051A430[], D_0051A460[], D_0051A470[], D_0051A480[], D_0051A490[], D_0051A4A0[];
extern VecUnion D_0051A4B0[], D_0051A4C0[], D_0051A4D0[], D_0051A4E0[], D_0051A4F0[];
extern ScriptValue D_0051A440[], D_0051A450[];
extern u16 D_005355D0[2];

/* The window of a question. */
s32 WinProcQuery(Handle window, s128 message, s32 kind, s128 value) {
    switch (win_message_id(&window, D_0048CCB0, message, kind, 22)) {
    case 2: {
        Menu *self;
        s32 i, j, k;

        WinSetGroupName(&window, D_0051A320[0].v);
        self = win_memory_checked(WinAllocLocalMem(window, sizeof(Menu)), D_0051A330, 0x1A5, D_0051A340);
        memory_clear(self, sizeof(Menu));
        window_clear(&self->unk490);
        self->kind = 0x199;
        self->unk84 = 0;
        self->answer = 0;
        self->leaving = 0;
        self->unk8C = 0;
        self->unk90 = 0;
        self->unk94 = 0;
        self->unk9C = 0;
        self->unk460 = 0;
        self->step.v = vec_set(0.049999998f, 0.08f, 0.049999998f, 0.0f);
        self->unk480 = 1;
        self->unk484 = 0;
        self->unk4C0 = self->unk4C4 = 0.8f;
#ifndef VERSION_SCPS_15025
        self->unk530 = vec_set(-0.04f, 0.08f, 0.0f, 0.0f);
#endif
        self->has_rows = 0;
        self->rows = 0;
        self->place = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        for (i = 0; i < 8; i++) {
            for (j = 0; j < 4; j++) {
                self->row[i][j] = window_none();
            }
        }
        self->window = window;
        self->unk482 = 0;
        self->unk486 = 0;
        self->unk488 = 0x21;
        sound_play(3);
        self->unk4A0 = 0;
        self->style = 0x987;
        self->help = window_none();
        for (k = 0; k < 16; k++) {
            self->is_off[k] = 0;
        }
        self->unk4F0 = vec_set(0.02f, 0.0f, 0.0f, 0.0f);
        self->unk500 = vec_set(0.7f, 0.7f, 0.0f, 0.0f);
        self->unk510 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        self->unk4E0 = D_0051A350[0].v;
        self->unk528 = -1;
        self->unk524 = 1;
        self->unk520 = 0;
        break;
    }
    case 20: {
        Menu *self = WinGetLocalMem(window);

        self->unk524 = low_word(value);
        break;
    }
    case 4: {
        Menu *self = WinGetLocalMem(window);
        s32 i, j;

        self->unk8C = 1;
        window_close(self->box);
        window_clear(&self->box);
        common_sprite_kill(self->pointer);
        window_clear(&self->pointer);
        func_0026AA20(self->left, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        func_0026AA20(self->right, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        func_0026AA20(self->back, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        func_0026A688(self->left, vec_set(0.29999999f, 0.29999999f, 0.29999999f, 0.29999999f));
        func_0026A688(self->right, vec_set(0.29999999f, 0.29999999f, 0.29999999f, 0.29999999f));
        func_0026A688(self->back, vec_set(0.29999999f, 0.29999999f, 0.29999999f, 0.29999999f));
        for (i = 0; i < 8; i++) {
            for (j = 0; j < 4; j++) {
                if (window_exists(self->row[i][j])) {
                    func_0026AA20(self->row[i][j], vec_set(128.0f, 128.0f, 128.0f, 0.0f));
                }
            }
        }
        window_kill(self->help);
        break;
    }
    case 14: {
        Menu *self = WinGetLocalMem(window);
        Data data;

        data.v = value;
        self->style = data.w[0];
        WinSetRegularDrawKick(&self->box, 0, 0);
        func_00248EA0(window);
        return WinProcDef(&window, message, kind, value);
    }
    case 15: {
        Menu *self = WinGetLocalMem(window);
        Data data;

        data.v = value;
        window_exists(self->help);
        self->help = sprite_window_make(&data, 0, 0, 0x100, 0x40);
        sprite_window_set_place(self->help, vec_add(vec_set(0.5f, 0.25f, 0.0f, 0.0f), pixels_to_window(0, 10)));
        sprite_window_set_color(self->help, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        func_0026AA20(self->help, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        sprite_window_set_depth(self->help, 1.0f);
        return WinProcDef(&window, message, kind, value);
    }
    case 21: {
        Menu *self = WinGetLocalMem(window);

        self->unk528 = self->rows - 1;
        break;
    }
    case 11: {
        Menu *self = WinGetLocalMem(window);

        self->unk460 = 1;
        return 0;
    }
    case 6:
        if (func_002233D0() == 0) {
            Menu *self = WinGetLocalMem(window);

            self->unk9C = 1;
            if (window_exists(self->box) == 1) {
                func_0024C1C0(&self->box, 1);
            }
        }
        break;
    case 12: {
        Menu *self = WinGetLocalMem(window);

        if (self->unk520 == 0) {
            s32 sound = 2;
            s32 is_open = 1;

            if (self->unk528 == self->answer - 1) {
                sound = 5;
            }
            if (self->answer - 1 >= 0 && vec_equal(self->name[self->answer - 1], D_0051A360[0].v)) {
                sound_play(5);
                is_open = 0;
            }
            if (is_open) {
                if (self->kind == 0x199) {
                    if (self->chosen == 0) {
                        sound_play(sound);
                    } else if (self->chosen == 1) {
                        sound_play(5);
                    }
                } else {
                    sound_play(sound);
                }
            }
        }
        if (window_exists(self->help)) {
            func_0026AA20(self->help, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
        }
        break;
    }
    case 19: {
        Menu *self = WinGetLocalMem(window);

        self->unk520 = 0;
        break;
    }
    case 13: {
        Menu *self = WinGetLocalMem(window);

        self->unk520 = 1;
        sound_play(5);
        if (window_exists(self->help)) {
            func_0026AA20(self->help, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
        }
        break;
    }
    case 7: {
        Menu *self = WinGetLocalMem(window);

        if (window_exists(self->box) == 1) {
            WinSetMargin(&self->box, value);
        }
        break;
    }
    case 5: {
        Menu *self = WinGetLocalMem(window);

        if (window_exists(self->box) == 1) {
            VecUnion area;

            area.v = value;
            func_002389C0(self->box, 0);
            WinSetPos(&self->box, vec_set(area.f[0], area.f[1], 0.0f, 0.0f));
            WinSetSize(&self->box, vec_set(area.f[2], area.f[3], 0.0f, 0.0f));
        }
        break;
    }
    case 3: {
        Menu *self = WinGetLocalMem(window);
        s32 is_over = 0;

        self->unk90++;
        if (self->unk460 == 1) {
            if (self->unk90 >= 30) {
                is_over = 1;
            }
        }
        if (self->unk90 >= 60) {
            is_over = 1;
        }
        if (is_over == 1) {
            WinKill(window);
        }
        return 0;
    }
    case 10: {
        Menu *self = WinGetLocalMem(window);
        VecUnion data;

        data.v = value;
        self->chosen = data.w[0];
        break;
    }
    case 0: {
        Menu *self = WinGetLocalMem(window);

        if (++self->time == 1) {
            win_post(window, D_0051A370[0].v, 0);
        }
        if (self->has_lines == 0 && self->has_rows == 0) {
            self->kind = 0x199;
        } else if (self->has_lines == 1) {
            self->kind = 0x19A;
        } else if (self->has_rows == 1) {
            self->kind = 0x19B;
        }
        if (self->unk8C == 1) {
            WinPostMsg(&window, D_0051A380[0].v, 6, 0);
            return WinProcDef(&window, message, kind, value);
        }
        func_00246B50(self);
        if (self->has_lines == 0 && self->has_rows == 0) {
            func_00246E20(self);
        }
        if (self->style == 0x988) {
            screen_fill(vec_set(0.0f, 0.0f, 0.0f, 85.0f));
        }
        if (self->answer == 0) {
            if (self->kind == 0x199) {
                s32 old = self->chosen;
                s32 pad = self->pad; /* read before the test */

                if (self->unk484 == 0) {
                    s32 sum = old + (self->style == 0x987 ? func_00223FE0(pad) : func_00223EF0(pad));
                    s32 low = sum < 0 ? 0 : sum;
                    s32 now = low >= 2 ? 1 : low;

                    self->chosen = now;
                    if (old != now) {
                        Handle side;
                        s128 color;

                        if (self->time >= 3) {
                            sound_play(0);
                        }
                        side = self->chosen == 0 ? self->left : self->right;
                        func_0026A918(side, 4, D_0048CF70[0].v);
                        color = vec_set(128.0f, 128.0f, 200.0f, 255.0f);
                        side = self->chosen == 0 ? self->left : self->right;
                        sprite_window_set_color(side, color);
                        color = vec_set(128.0f, 128.0f, 128.0f, 128.0f);
                        side = self->chosen == 0 ? self->left : self->right;
                        func_0026AA20(side, color);
                        win_post(window, D_0051A390[0].v, 0);
                    }
                    if (self->time >= FRAMES(31)) {
                        func_00246920(self);
                    }
                }
            } else if (self->kind == 0x19A || self->kind == 0x19B) {
                s32 old = self->chosen;
                s32 now = old;
                s32 i, j, k, m, n, p;

                if (self->unk484 == 0) {
                    s32 next = self->chosen + func_00223EF0(self->pad);

                    self->chosen = next;
                    if (self->is_off[next] == 1) {
                        self->chosen = old;
                        now = old;
                    } else {
                        now = next;
                    }
                }
                if (now < 0) {
                    self->chosen = 0;
                    now = 0;
                }
                if (self->kind == 0x19A) {
                    if (now > self->lines - 1) {
                        self->chosen = self->lines - 1;
                        now = self->lines - 1;
                    }
                } else if (self->kind == 0x19B) {
                    if (now > self->rows - 1) {
                        self->chosen = self->rows - 1;
                        now = self->rows - 1;
                    }
                }
                if (old != now) {
                    if (self->unk520 == 0) {
                        sound_play(0);
                    }
                    if (self->unk488 == 0x22) {
                        for (i = 0; i < 4; i++) {
                            Handle piece = self->row[self->chosen][i];

                            if (window_exists(piece)) {
                                func_0026A710(piece);
                                sprite_window_set_color(piece, vec_set(255.0f, 255.0f, 255.0f, 255.0f));
                                func_0026AA20(piece, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
                            }
                        }
                    }
                    win_post(window, D_0051A3A0[0].v, 0);
                }
                if (self->unk488 == 0x22) {
                    for (k = 0; k < self->rows; k++) {
                        if (k != self->chosen) {
                            for (j = 0; j < 4; j++) {
                                Handle piece = self->row[k][j];

                                if (window_exists(piece)) {
                                    func_0026AA20(piece, vec_set(128.0f, 128.0f, 128.0f, 60.0f));
                                }
                            }
                        }
                    }
                }
                if (self->lines != 0) {
                    for (m = 0; m < self->lines; m++) {
                        VecUnion at;

                        at.v = vec_add(window_rect(self->box), vec_set(self->step.f[0], self->step.f[1] + self->step.f[2] * m, 0.0f, 0.0f));
                        WinSetPos(&self->line[m], at.v);
                    }
                }
                if (self->rows != 0) {
                    VecUnion at;

                    at.v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
                    for (n = 0; n < self->rows; n++) {
                        for (p = 0; p < 4; p++) {
                            Handle piece = self->row[n][p];

                            if (window_exists(piece)) {
                                at.v = vec_add(vec_add(window_rect(self->box), self->place),
                                    vec_set(self->step.f[0] / D_003B20A0.width_ratio, self->step.f[1] + self->step.f[2] * n, 0.0f, 0.0f));
                                at.f[0] += self->shift[n][p];
                                sprite_window_set_place(piece, at.v);
                                if (self->unk524 == 0) {
                                    func_0026B578(&piece, vec_set(1.0f / D_003B20A0.width_ratio, 1.0f, 0.0f, 0.0f));
                                }
                                sprite_window_set_depth(piece, 0xFFFD - WinGetPriority(func_00249260(self->window)));
                            }
                        }
                    }
                }
                if (self->time >= FRAMES(31)) {
                    func_00246920(self);
                }
            }
        } else {
            Handle yes, no;
            s32 wait;

            self->leaving++;
            if (self->kind == 0x199) {
                yes = self->chosen == 0 ? self->left : self->right;
                no = self->chosen == 0 ? self->right : self->left;
                if (self->leaving == 1) {
                    VecUnion *size = D_0048CF80;

                    func_0026A710(yes);
                    func_0026B578(&yes, size->v);
                    func_0026A918(yes, 4, size->v);
                    BY_VERSION(func_0026A3F8, func_0026A390)(yes, 1);
                    func_0026AA20(no, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
                }
            } else if (self->kind == 0x19A) {
                if (self->leaving == 1) {
                    s32 i;

#ifdef VERSION_SCPS_15025
                    mes_send_effect_fade_out(self->line[self->chosen], 0x5556, 0);
#else
                    win_post(self->line[self->chosen], D_0051A3E0[0].v, 0);
#endif
                    for (i = 0; i < self->lines; i++) {
                        if (self->chosen != i) {
#ifdef VERSION_SCPS_15025
                            mes_send_effect_fade_out(self->line[i], 0x5558, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
#else
                            win_post(self->line[i], D_0051A3F0[0].v, 0);
#endif
                        }
                    }
                }
            } else if (self->kind == 0x19B) {
                if (self->leaving == 1) {
                    s32 i, j, k;

                    for (i = 0; i < 4; i++) {
                        Handle piece = self->row[self->chosen][i];

                        if (window_exists(piece)) {
                            BY_VERSION(func_0026A3F8, func_0026A390)(piece, 1);
                            if (self->unk488 == 0x21) {
                                func_0026B578(&piece, vec_set(2.3f, 2.3f, 0.0f, 0.0f));
                                func_0026B5F8(piece, vec_set(1.0f, 1.0f, 0.0f, 0.0f));
                            } else if (self->unk488 == 0x22) {
                                sprite_window_set_color(piece, vec_set(255.0f, 255.0f, 255.0f, 255.0f));
                                func_0026AA20(piece, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
                            }
                        }
                    }
                    for (k = 0; k < self->rows; k++) {
                        if (self->chosen != k) {
                            for (j = 0; j < 4; j++) {
                                Handle piece = self->row[k][j];

                                if (window_exists(piece)) {
                                    if (self->unk488 == 0x21) {
                                        func_0026B5F8(piece, vec_set(1.0f, 10.0f, 0.0f, 0.0f));
                                        func_0026AA20(piece, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
                                    } else if (self->unk488 == 0x22) {
                                        func_0026AA20(piece, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
                                        func_0026B5F8(piece, vec_set(9.0f, 1.0f, 0.0f, 0.0f));
                                    }
                                }
                            }
                        }
                    }
                }
            }
            wait = 50;
            if (self->unk460 == 1) {
                wait = 10;
            }
            if (self->leaving == wait) {
                mes_send_effect_fade_out(self->line[self->chosen], 0x5558, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
                self->unk84 = self->answer;
            }
        }
        if (self->kind == 0x199) {
            VecUnion shift;
            s128 at;

            D_0048CF90[0].v = dvt_send_read_value(D_0051A400[0].v, D_0051A410[0].v, unit_w());
            D_0048CFA0[0].v = dvt_send_read_value(D_0051A420[0].v, D_0051A430[0].v, unit_w());
            shift.v = self->style == 0x987 ? D_0048CF90[0].v : D_0048CFA0[0].v;
            if (self->chosen == 0) {
                at = vec_add(func_0026B370(self->left), shift.v);
            } else if (self->chosen == 1) {
                at = vec_add(func_0026B370(self->right), shift.v);
            } else {
                at = 0;
            }
            common_sprite_send_set_pos(self->pointer, at);
        } else if (self->kind == 0x19A) {
            if (window_exists(self->line[self->chosen]) == 1) {
                common_sprite_send_set_pos(self->pointer, vec_add(window_inner_rect(self->line[self->chosen]), BY_VERSION(self->unk530, D_0048CFB0[0].v)));
            }
        } else if (self->kind == 0x19B) {
            Handle piece = self->row[self->chosen][0];

            if (window_exists(piece) == 1) {
                common_sprite_send_set_pos(self->pointer, vec_add(func_0026B370(piece), BY_VERSION(D_0048CFB0, D_JP_0046A010)[0].v));
            }
        }
#ifdef VERSION_SCPS_15025
        {
#else
        if (self->time >= 11) {
#endif
            s32 i;

            for (i = 0; i < 2; i++) {
                if (D_005355D0[i] & self->unk486) {
#ifdef VERSION_SCPS_15025
                    Handle own;
                    VecUnion area, corner;
                    ScriptValue shift;

                    own = func_00249260(window);
                    area.v = window_rect(own);
                    corner.v = vec_add(vec_set(area.f[0], area.f[1], 0.0f, 0.0f), vec_set(area.f[2], area.f[3], 0.0f, 0.0f));
                    shift.q = D_005355D0[i] == 2 ? unit_w() : D_JP_0046A020[0].v;
                    func_002243B0(vec_add(corner.v, shift.q), D_JP_0046A030[0].v, D_005355D0[i] == 2 ? 4 : 5, WinGetPriority(own) + 10);
#else
                    Handle own;
                    VecUnion area, corner, shift, first, second;
                    ScriptValue up, down;

                    up = D_0051A440[0];
                    down = D_0051A450[0];
                    own = func_00249260(window);
                    area.v = window_rect(own);
                    corner.v = vec_add(vec_set(area.f[0], area.f[1], 0.0f, 0.0f), vec_set(area.f[2], area.f[3], 0.0f, 0.0f));
                    first.v = D_003E0660.unk44 == 0 ? D_0051A460[0].v : D_0051A470[0].v;
                    second.v = D_003E0660.unk44 == 0 ? D_0051A480[0].v : D_0051A490[0].v;
                    shift.v = D_005355D0[i] == 2 ? dvt_send_read_value(D_0051A4A0[0].v, second.v, up.q)
                        : D_005355D0[i] == 4 ? dvt_send_read_value(D_0051A4B0[0].v, first.v, down.q)
                        : unit_w();
                    func_002243B0(vec_mul(vec_add(corner.v, shift.v), vec_set(1.0f, 1.0f, 1.0f, 1.0f)),
                        dvt_send_read_value(D_0051A4C0[0].v, D_0051A4D0[0].v, vec_set(1.0f, 1.0f, 0.0f, 1.0f)), D_005355D0[i] == 2 ? 4 : 5,
                        WinGetPriority(own) + 10);
#endif
                }
            }
        }
        if (self->leaving == 1) {
            common_sprite_send_set_blink(self->pointer, 1);
        }
        if (self->unk9C != 0) {
            pad_data(self->pad);
        }
        func_00249A00(self);
        break;
    }
    case 8: {
        Menu *self = WinGetLocalMem(window);
        ScriptValue data;

        data.q = value;
        self->pad = data.w[0];
        return 0;
    }
    case 16: {
        Menu *self = WinGetLocalMem(window);
        ScriptValue data;

        data.q = value;
        self->unk4C0 = self->unk4C4 = data.f[0];
        break;
    }
    case 17: {
        Menu *self = WinGetLocalMem(window);
        ScriptValue data;
        s32 i;

        data.q = value;
        self->is_off[data.w[0]] = (u8) data.w[1];
        for (i = 0; i < 4; i++) {
            Handle piece = self->row[data.w[0]][i];

            if (window_exists(piece)) {
                if (data.w[1] == 1) {
                    func_0026A5B0(piece, dvt_send_read_value(D_0051A4E0[0].v, D_0051A4F0[0].v, unit_w()), 1);
                } else {
                    func_0026A5B0(piece, vec_set(1.0f, 1.0f, 1.0f, 1.0f), 1);
                }
            }
        }
        break;
    }
    case 1: {
        Menu *self = WinGetLocalMem(window);
        s32 i, j;

        if (window_exists(self->box) == 1) {
            window_close(self->box);
        }
        if (window_exists(self->pointer) == 1) {
            common_sprite_kill(self->pointer);
        }
        if (window_exists(self->left) == 1) {
            sprite_window_kill(self->left);
        }
        if (window_exists(self->right) == 1) {
            sprite_window_kill(self->right);
        }
        if (window_exists(self->back) == 1) {
            sprite_window_kill(self->back);
        }
        for (i = 0; i < self->lines; i++) {
            if (window_exists(self->line[i]) == 1) {
                window_close(self->line[i]);
            }
        }
        for (i = 0; i < 8; i++) {
            for (j = 0; j < 4; j++) {
                if (window_exists(self->row[i][j])) {
                    sprite_window_kill(self->row[i][j]);
                }
            }
        }
        break;
    }
    }
    return WinProcDef(&window, message, kind, value);
}
