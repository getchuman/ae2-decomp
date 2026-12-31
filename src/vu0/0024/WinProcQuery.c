#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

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
    s128 unk530;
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
s32 func_001B79C0(s32);
s128 func_0020BE98(s128, s128, s128);
void func_00221A20(void *, s32);
s32 func_002233D0(void);
void *func_00223810(s32);
s32 func_00223EF0(s32);
s32 func_00223FE0(s32);
s32 func_002243B0(s128, s128, s32, s32);
s32 func_00224DB0(s128);
s128 func_00228CB8(s32, s32);
void func_0022CDD8(Handle);
void func_0022CED0(Handle, u16);
void func_0022CF40(Handle, s128);
void func_00238590(Handle);
void func_002389C0(Handle, u16);
void func_00238FD8(Handle, s32, s128);
void func_00246920(Menu *);
void func_00246B50(Menu *);
void func_00246E20(Menu *);
void func_00248EA0(Handle);
Handle func_00249260(Handle);
void func_00249A00(Menu *);
s32 func_00249F10(Handle);
Menu *func_00249FA0(Handle, void *, s32, void *);
void func_0024A138(Handle *);
Handle func_0024A150(void);
s32 func_0024B140(Handle *, void *, s128, s32, s32);
s32 func_0024B318(Handle, s128, s128);
void func_0024C1C0(Handle *, s32);
s128 func_0024C608(Handle);
s128 func_0024C678(Handle);
void func_0026A3F8(Handle, s32);
void func_0026A560(Handle, s128);
void func_0026A5B0(Handle, s128, s32);
void func_0026A688(Handle, s128);
void func_0026A710(Handle);
void func_0026A918(Handle, s32, s128);
void func_0026AA20(Handle, s128);
Handle func_0026AC68(void *, u16, u16, u16, u16);
void func_0026B2F8(Handle);
void func_0026B328(Handle);
s128 func_0026B370(Handle);
void func_0026B3B8(Handle, s128);
void func_0026B578(Handle *, s128);
void func_0026B5F8(Handle, s128);
void func_0026B630(Handle, f32);
extern System D_003E0660;
extern u8 D_0048CCB0[], D_0051A330[], D_0051A340[];
extern VecUnion D_0048CF70[], D_0048CF80[], D_0048CF90[], D_0048CFA0[], D_0048CFB0[];
extern VecUnion D_0051A320[], D_0051A350[], D_0051A360[], D_0051A370[], D_0051A380[], D_0051A390[], D_0051A3A0[], D_0051A3E0[], D_0051A3F0[];
extern VecUnion D_0051A400[], D_0051A410[], D_0051A420[], D_0051A430[], D_0051A460[], D_0051A470[], D_0051A480[], D_0051A490[], D_0051A4A0[];
extern VecUnion D_0051A4B0[], D_0051A4C0[], D_0051A4D0[], D_0051A4E0[], D_0051A4F0[];
extern ScriptValue D_0051A440[], D_0051A450[];
extern u16 D_005355D0[2];


/* The window of a question. */
s32 WinProcQuery(Handle window, s128 message, s32 kind, s128 value) {
    switch (func_0024B140(&window, D_0048CCB0, message, kind, 22)) {
    case 2: {
        Menu *self;
        s32 i, j, k;

        WinSetGroupName(&window, D_0051A320[0].v);
        self = func_00249FA0(WinAllocLocalMem(window, sizeof(Menu)), D_0051A330, 0x1A5, D_0051A340);
        func_00221A20(self, sizeof(Menu));
        func_0024A138(&self->unk490);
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
        self->unk530 = vec_set(-0.04f, 0.08f, 0.0f, 0.0f);
        self->has_rows = 0;
        self->rows = 0;
        self->place = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        for (i = 0; i < 8; i++) {
            for (j = 0; j < 4; j++) {
                self->row[i][j] = func_0024A150();
            }
        }
        self->window = window;
        self->unk482 = 0;
        self->unk486 = 0;
        self->unk488 = 0x21;
        func_001B79C0(3);
        self->unk4A0 = 0;
        self->style = 0x987;
        self->help = func_0024A150();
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
        func_00238590(self->box);
        func_0024A138(&self->box);
        func_0022CDD8(self->pointer);
        func_0024A138(&self->pointer);
        func_0026AA20(self->left, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        func_0026AA20(self->right, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        func_0026AA20(self->back, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        func_0026A688(self->left, vec_set(0.29999999f, 0.29999999f, 0.29999999f, 0.29999999f));
        func_0026A688(self->right, vec_set(0.29999999f, 0.29999999f, 0.29999999f, 0.29999999f));
        func_0026A688(self->back, vec_set(0.29999999f, 0.29999999f, 0.29999999f, 0.29999999f));
        for (i = 0; i < 8; i++) {
            for (j = 0; j < 4; j++) {
                if (func_00249F10(self->row[i][j])) {
                    func_0026AA20(self->row[i][j], vec_set(128.0f, 128.0f, 128.0f, 0.0f));
                }
            }
        }
        func_0026B328(self->help);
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
        func_00249F10(self->help);
        self->help = func_0026AC68(&data, 0, 0, 0x100, 0x40);
        func_0026B3B8(self->help, vec_add(vec_set(0.5f, 0.25f, 0.0f, 0.0f), func_00228CB8(0, 10)));
        func_0026A560(self->help, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        func_0026AA20(self->help, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        func_0026B630(self->help, 1.0f);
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
            if (func_00249F10(self->box) == 1) {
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
                func_001B79C0(5);
                is_open = 0;
            }
            if (is_open) {
                if (self->kind == 0x199) {
                    if (self->chosen == 0) {
                        func_001B79C0(sound);
                    } else if (self->chosen == 1) {
                        func_001B79C0(5);
                    }
                } else {
                    func_001B79C0(sound);
                }
            }
        }
        if (func_00249F10(self->help)) {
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
        func_001B79C0(5);
        if (func_00249F10(self->help)) {
            func_0026AA20(self->help, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
        }
        break;
    }
    case 7: {
        Menu *self = WinGetLocalMem(window);

        if (func_00249F10(self->box) == 1) {
            WinSetMargin(&self->box, value);
        }
        break;
    }
    case 5: {
        Menu *self = WinGetLocalMem(window);

        if (func_00249F10(self->box) == 1) {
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
            func_0024B318(window, D_0051A370[0].v, 0);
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
            func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 85.0f));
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
                            func_001B79C0(0);
                        }
                        side = self->chosen == 0 ? self->left : self->right;
                        func_0026A918(side, 4, D_0048CF70[0].v);
                        color = vec_set(128.0f, 128.0f, 200.0f, 255.0f);
                        side = self->chosen == 0 ? self->left : self->right;
                        func_0026A560(side, color);
                        color = vec_set(128.0f, 128.0f, 128.0f, 128.0f);
                        side = self->chosen == 0 ? self->left : self->right;
                        func_0026AA20(side, color);
                        func_0024B318(window, D_0051A390[0].v, 0);
                    }
                    if (self->time >= 31) {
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
                        func_001B79C0(0);
                    }
                    if (self->unk488 == 0x22) {
                        for (i = 0; i < 4; i++) {
                            Handle piece = self->row[self->chosen][i];

                            if (func_00249F10(piece)) {
                                func_0026A710(piece);
                                func_0026A560(piece, vec_set(255.0f, 255.0f, 255.0f, 255.0f));
                                func_0026AA20(piece, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
                            }
                        }
                    }
                    func_0024B318(window, D_0051A3A0[0].v, 0);
                }
                if (self->unk488 == 0x22) {
                    for (k = 0; k < self->rows; k++) {
                        if (k != self->chosen) {
                            for (j = 0; j < 4; j++) {
                                Handle piece = self->row[k][j];

                                if (func_00249F10(piece)) {
                                    func_0026AA20(piece, vec_set(128.0f, 128.0f, 128.0f, 60.0f));
                                }
                            }
                        }
                    }
                }
                if (self->lines != 0) {
                    for (m = 0; m < self->lines; m++) {
                        VecUnion at;

                        at.v = vec_add(func_0024C608(self->box), vec_set(self->step.f[0], self->step.f[1] + self->step.f[2] * m, 0.0f, 0.0f));
                        WinSetPos(&self->line[m], at.v);
                    }
                }
                if (self->rows != 0) {
                    VecUnion at;

                    at.v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
                    for (n = 0; n < self->rows; n++) {
                        for (p = 0; p < 4; p++) {
                            Handle piece = self->row[n][p];

                            if (func_00249F10(piece)) {
                                at.v = vec_add(vec_add(func_0024C608(self->box), self->place),
                                    vec_set(self->step.f[0] / D_003B20A0.unkC4, self->step.f[1] + self->step.f[2] * n, 0.0f, 0.0f));
                                at.f[0] += self->shift[n][p];
                                func_0026B3B8(piece, at.v);
                                if (self->unk524 == 0) {
                                    func_0026B578(&piece, vec_set(1.0f / D_003B20A0.unkC4, 1.0f, 0.0f, 0.0f));
                                }
                                func_0026B630(piece, 0xFFFD - WinGetPriority(func_00249260(self->window)));
                            }
                        }
                    }
                }
                if (self->time >= 31) {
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
                    func_0026A3F8(yes, 1);
                    func_0026AA20(no, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
                }
            } else if (self->kind == 0x19A) {
                if (self->leaving == 1) {
                    s32 i;

                    func_0024B318(self->line[self->chosen], D_0051A3E0[0].v, 0);
                    for (i = 0; i < self->lines; i++) {
                        if (self->chosen != i) {
                            func_0024B318(self->line[i], D_0051A3F0[0].v, 0);
                        }
                    }
                }
            } else if (self->kind == 0x19B) {
                if (self->leaving == 1) {
                    s32 i, j, k;

                    for (i = 0; i < 4; i++) {
                        Handle piece = self->row[self->chosen][i];

                        if (func_00249F10(piece)) {
                            func_0026A3F8(piece, 1);
                            if (self->unk488 == 0x21) {
                                func_0026B578(&piece, vec_set(2.3f, 2.3f, 0.0f, 0.0f));
                                func_0026B5F8(piece, vec_set(1.0f, 1.0f, 0.0f, 0.0f));
                            } else if (self->unk488 == 0x22) {
                                func_0026A560(piece, vec_set(255.0f, 255.0f, 255.0f, 255.0f));
                                func_0026AA20(piece, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
                            }
                        }
                    }
                    for (k = 0; k < self->rows; k++) {
                        if (self->chosen != k) {
                            for (j = 0; j < 4; j++) {
                                Handle piece = self->row[k][j];

                                if (func_00249F10(piece)) {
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
                func_00238FD8(self->line[self->chosen], 0x5558, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
                self->unk84 = self->answer;
            }
        }
        if (self->kind == 0x199) {
            VecUnion shift;
            s128 at;

            D_0048CF90[0].v = func_0020BE98(D_0051A400[0].v, D_0051A410[0].v, unit_w());
            D_0048CFA0[0].v = func_0020BE98(D_0051A420[0].v, D_0051A430[0].v, unit_w());
            shift.v = self->style == 0x987 ? D_0048CF90[0].v : D_0048CFA0[0].v;
            if (self->chosen == 0) {
                at = vec_add(func_0026B370(self->left), shift.v);
            } else if (self->chosen == 1) {
                at = vec_add(func_0026B370(self->right), shift.v);
            } else {
                at = 0;
            }
            func_0022CF40(self->pointer, at);
        } else if (self->kind == 0x19A) {
            if (func_00249F10(self->line[self->chosen]) == 1) {
                func_0022CF40(self->pointer, vec_add(func_0024C678(self->line[self->chosen]), self->unk530));
            }
        } else if (self->kind == 0x19B) {
            Handle piece = self->row[self->chosen][0];

            if (func_00249F10(piece) == 1) {
                func_0022CF40(self->pointer, vec_add(func_0026B370(piece), D_0048CFB0[0].v));
            }
        }
        if (self->time >= 11) {
            s32 i;

            for (i = 0; i < 2; i++) {
                if (D_005355D0[i] & self->unk486) {
                    Handle own;
                    VecUnion area, corner, shift, first, second;
                    ScriptValue up, down;

                    up = D_0051A440[0];
                    down = D_0051A450[0];
                    own = func_00249260(window);
                    area.v = func_0024C608(own);
                    corner.v = vec_add(vec_set(area.f[0], area.f[1], 0.0f, 0.0f), vec_set(area.f[2], area.f[3], 0.0f, 0.0f));
                    first.v = D_003E0660.unk44 == 0 ? D_0051A460[0].v : D_0051A470[0].v;
                    second.v = D_003E0660.unk44 == 0 ? D_0051A480[0].v : D_0051A490[0].v;
                    shift.v = D_005355D0[i] == 2 ? func_0020BE98(D_0051A4A0[0].v, second.v, up.q)
                        : D_005355D0[i] == 4 ? func_0020BE98(D_0051A4B0[0].v, first.v, down.q)
                        : unit_w();
                    func_002243B0(vec_mul(vec_add(corner.v, shift.v), vec_set(1.0f, 1.0f, 1.0f, 1.0f)),
                        func_0020BE98(D_0051A4C0[0].v, D_0051A4D0[0].v, vec_set(1.0f, 1.0f, 0.0f, 1.0f)), D_005355D0[i] == 2 ? 4 : 5,
                        WinGetPriority(own) + 10);
                }
            }
        }
        if (self->leaving == 1) {
            func_0022CED0(self->pointer, 1);
        }
        if (self->unk9C != 0) {
            func_00223810(self->pad);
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

            if (func_00249F10(piece)) {
                if (data.w[1] == 1) {
                    func_0026A5B0(piece, func_0020BE98(D_0051A4E0[0].v, D_0051A4F0[0].v, unit_w()), 1);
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

        if (func_00249F10(self->box) == 1) {
            func_00238590(self->box);
        }
        if (func_00249F10(self->pointer) == 1) {
            func_0022CDD8(self->pointer);
        }
        if (func_00249F10(self->left) == 1) {
            func_0026B2F8(self->left);
        }
        if (func_00249F10(self->right) == 1) {
            func_0026B2F8(self->right);
        }
        if (func_00249F10(self->back) == 1) {
            func_0026B2F8(self->back);
        }
        for (i = 0; i < self->lines; i++) {
            if (func_00249F10(self->line[i]) == 1) {
                func_00238590(self->line[i]);
            }
        }
        for (i = 0; i < 8; i++) {
            for (j = 0; j < 4; j++) {
                if (func_00249F10(self->row[i][j])) {
                    func_0026B2F8(self->row[i][j]);
                }
            }
        }
        break;
    }
    }
    return WinProcDef(&window, message, kind, value);
}
