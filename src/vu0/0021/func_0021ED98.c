#include "common.h"
#include "version.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "globals/D_003E0660.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    char name[0x40];           /* 0x00 */
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 percent;               /* 0x4C */
    s32 unk50;
    u8 pad54[0x24];
} Brief;
typedef struct {
    s32 unk0;
    s32 slot;                  /* 0x004 */
    Brief brief;               /* 0x008 */
    Handle first[3];           /* 0x080 */
    Handle second[3];
    Handle marks[3];
    Handle signs[3];
    Handle third[3];
    Handle fourth[3];
    Handle row[5];
    Handle middle;
    Handle end;
    Handle back;
    Handle text;               /* 0x220 */
    s32 unk230;
    s32 count;                 /* 0x234 */
    u8 pad238[8];
    Handle list[64];
} State; /* size 0x640 */
typedef struct {
    s32 unk0;
    u8 pad4[0xC];
    s32 stage;                 /* 0x10 */
} Progress;
typedef struct {
    s32 active;
    s32 unk4;
    Progress unk8;             /* 0x08 */
    u8 pad1C[8];
    s32 unk24;
    u8 pad28[4];
    s32 frames;                /* 0x2C */
    f32 unk30;
    u8 pad34[0xC4];
    u8 unkF8[BY_VERSION(0x7F0, 0x7EC)];
} Slot; /* size 0x8E8, Japanese 0x8E4 */
typedef struct {
    char *name;
    u8 pad4[0x3C];
} Place; /* size 0x40 */
typedef struct {
    char *name;
    u8 pad4[0x2C];
} Stage; /* size 0x30 */

s32 WinProcBrief(Handle, s128, s32, s128);
Handle WinCreate(s32 (*)(Handle, s128, s32, s128), s128, s128);
void WinDvt(Handle, s128);
State *WinGetLocalMem(Handle);
s32 WinPostMsg(Handle *, s128, s32, s128);
void WinSetAlpha(Handle, f32);
void WinSetGroupName(Handle *, s128);
void WinSetMargin(Handle *, s128);
void WinSetPos(Handle *, s128);
void WinSetRegularDrawKick(Handle, s32, s128);
void WinSetSize(Handle *, s128);
s128 WinSetSizeView(Handle *, s128);
char *strcpy(char *, const char *);
s32 func_001BA960(void *, void *);
s32 func_00216888(s32) __attribute__((pure));
void func_0021EB98(State *);
void func_0021EBF8(State *, Handle);
void func_0021EC60(State *);
void *func_00224510(u32);
Handle func_00238468(s128);
void func_00238958(Handle, u16);
void mes_read_dvt(Handle, s128);
Handle window_none(void);
s32 win_post(Handle, s128, s128);
void func_0024C1C0(Handle, s32);
s128 window_rect(Handle);
void sprite_window_set_color(Handle, s128);
void func_0026A918(Handle, s32, s128);
void func_0026AA20(Handle, s128);
void func_0026ABF8(Handle, s128);
Handle sprite_window_make(const void *, u16, u16, u16, u16);
Handle sprite_window_make_picture(void *);
Handle func_0026B148(void *, s128);
void sprite_window_set_place(Handle, s128);
void func_0026B508(Handle);
void func_0026B578(Handle, s128);
void sprite_window_set_depth(Handle, f32);
void func_0026B7B8(Handle, s32, s32);
void func_0026B918(Handle, s32);
void func_0026BA18(Handle, s128);
extern u16 D_005352F8;
extern Stage D_003AF9F8[];
extern Place D_003B02D0[];
extern Slot D_003E2030[];
extern u8 D_003E4BD0[];
extern VecUnion D_003EEC40[], D_003EEC50[], D_003EEC60[];
extern VecUnion D_00515EC0[], D_00515ED0[], D_00515EE0[], D_00515F00[], D_00515F40[], D_00515F50[], D_00515F60[], D_00515F70[];
extern char D_00515EF0[], D_00515F10[], D_00515F20[], D_00515F30[];
extern Handle D_00555720;

static inline s128 gray(f32 c) {
    return vec_set(c, c, c, c);
}

/* Opens the window of the briefing for a saved game and fills it. */
void func_0021ED98(s32 slot, s32 arg1) {
    s128 size;
    Handle window;
    State *self;
    Brief *brief;

    if (D_005352F8 != 0) {
        return;
    }
    D_005352F8 = 1;
    size = vec_set(0.696029f, 0.408749f, 0.0f, 0.0f);
    D_00555720 = WinCreate(WinProcBrief, D_003EEC40[0].v, D_003EEC50[0].v);
    window = D_00555720;
    WinSetGroupName(&D_00555720, D_00515EC0[0].v);
    WinSetPos(&window, vec_set(0.149997f, 0.209989f, 0.0f, 0.0f));
    WinSetSize(&window, size);
    WinSetSizeView(&window, size);
    WinSetAlpha(window, 1.0f);
    WinSetMargin(&window, vec_set(0.11f, 0.048393f, 0.0f, 0.0f));
    win_post(window, D_00515ED0[0].v, vec_splat(128.0f));
    WinDvt(window, D_00515EE0[0].v);
    self = WinGetLocalMem(D_00555720);
    func_0021EB98(self);
    self->slot = slot;
    brief = &self->brief;
    self->text = window_none();
    self->unk230 = arg1;
    strcpy(brief->name, D_003B02D0[D_003E2030[self->slot].unk8.stage].name);
    brief->unk40 = func_001BA960(D_003E2030[self->slot].unkF8, D_003E4BD0);
    brief->unk44 = D_003E2030[self->slot].unk8.unk0;
    brief->unk48 = ((s32 *) &D_003E2030[self->slot])[4];
    {
        s32 stage = D_003E2030[self->slot].unk8.stage;
        char *name;

        if (stage >= 29) {
            name = D_00515EF0;
        } else {
            name = D_003AF9F8[stage].name;
        }
        self->back = window_none();
        if (name) {
            Handle picture = sprite_window_make(name, 0, 0, 0x100, 0x20);

            self->back = picture;
            sprite_window_set_place(self->back, window_rect(D_00555720));
            sprite_window_set_color(self->back, gray(255.0f));
            sprite_window_set_color(self->back, gray(128.0f));
            sprite_window_set_depth(self->back, 10.0f);
            func_0026ABF8(self->back, unit_w());
            func_0026B508(self->back);
#if !defined(VERSION_SCPS_15025) && !defined(VERSION_SCES_50885)
            func_0026BA18(self->back, D_00515F00[0].v);
#endif
        }
    }
    brief->percent = D_003E2030[self->slot].unk30 * 100.0f;
    brief->unk50 = D_003E2030[self->slot].unk24;
    {
        s32 lit[5];
        /* matching device: a variable of its own for each picture; the slots in the stack show it. */
        Handle row4, row3, row2, row1, row0, middle;
        s32 seconds = D_003E2030[self->slot].frames / FRAMES(60);
        s32 minutes = seconds / 60;
        s32 hours;
        s32 digit;
        s32 i;

        if (minutes >= 59999) {
            minutes = 59999;
        }
        hours = minutes / 60;
        minutes = minutes % 60;
        if (hours >= 999) {
            hours = 999;
        }
        digit = hours / 100 % 10;
        row4 = sprite_window_make(D_00515F10, (digit * 40 + 40) & 0xFFF8, 0, 40, 48);
        self->row[4] = row4;
        lit[4] = digit != 0;
        func_0026B7B8(*(Handle *) &self->row[4], digit, 1);
        digit = hours / 10 % 10;
        row3 = sprite_window_make(D_00515F10, (digit * 40 + 40) & 0xFFF8, 0, 40, 48);
        self->row[3] = row3;
        if (lit[4]) {
            lit[3] = 1;
        } else {
            lit[3] = digit != 0;
        }
        func_0026B7B8(*(Handle *) &self->row[3], digit, 1);
        digit = hours % 10;
        row2 = sprite_window_make(D_00515F10, (digit * 40 + 40) & 0xFFF8, 0, 40, 48);
        self->row[2] = row2;
        lit[2] = 1;
        func_0026B7B8(*(Handle *) &self->row[2], digit, 1);
        digit = minutes / 10 % 10;
        row1 = sprite_window_make(D_00515F10, (digit * 40 + 40) & 0xFFF8, 0, 40, 48);
        self->row[1] = row1;
        lit[1] = 1;
        func_0026B7B8(*(Handle *) &self->row[1], digit, 1);
        digit = minutes % 10;
        row0 = sprite_window_make(D_00515F10, (digit * 40 + 40) & 0xFFF8, 0, 40, 48);
        self->row[0] = row0;
        lit[0] = 1;
        func_0026B7B8(*(Handle *) &self->row[0], digit, 1);
        for (i = 0; i < 5; i++) {
            func_0021EBF8(self, self->row[i]);
            sprite_window_set_depth(self->row[i], (4 - i) * 10);
            func_0026B508(self->row[i]);
            sprite_window_set_color(self->row[i], vec_set(128.0f, 128.0f, 128.0f, 0.0f));
            if (lit[i] == 1) {
                sprite_window_set_color(self->row[i], gray(128.0f));
            } else {
                sprite_window_set_color(self->row[i], vec_set(128.0f, 128.0f, 128.0f, 0.0f));
            }
        }
        middle = sprite_window_make_picture(func_00224510(BY_VERSION(0x72, 0x71)));
        self->middle = middle;
        func_0021EBF8(self, self->middle);
        sprite_window_set_depth(self->middle, 10.0f);
        sprite_window_set_color(self->middle, gray(128.0f));
        func_0026B578(self->middle, vec_set(0.6f, 0.8f, 0.0f, 0.0f));
        func_0026B508(self->middle);
    }
    {
        s32 i;

        for (i = 0; i < 3; i++) {
            self->marks[i] = func_0026B148(D_00515F10, vec_words(0, 0, 40, 48));
            func_0021EBF8(self, self->marks[i]);
            func_0026B918(self->marks[i], func_00224510(0x42));
            sprite_window_set_color(self->marks[i], vec_set(128.0f, 128.0f, 128.0f, 0.0f));
            sprite_window_set_color(self->marks[i], gray(128.0f));
            func_0026B508(self->marks[i]);
            sprite_window_set_depth(self->marks[i], 50.0f);
            func_0026B578(self->marks[i], vec_set(0.7f, 0.7f, 0.0f, 0.0f));
        }
    }
    {
        s32 picture = func_00224510(0x2C);

        self->signs[0] = sprite_window_make(D_00515F20, 0, 0, 40, 52);
        func_0026B918(self->signs[0], picture);
        func_0021EBF8(self, self->signs[0]);
        sprite_window_set_color(self->signs[0], gray(128.0f));
        func_0026B508(self->signs[0]);
        func_0026A918(self->signs[0], 2, vec_set(1.0f, 1.0f, 0.0f, 0.0f));
        sprite_window_set_depth(self->signs[0], 46.0f);
    }
    {
        s32 saved = D_003E0660.unk4;
        s32 picture;

        D_003E0660.unk4 = D_003E2030[self->slot].unk4;
        picture = func_00224510(0x41);
        D_003E0660.unk4 = saved;
        self->signs[1] = sprite_window_make(D_00515F30, 0, 0xC0, 63, 63);
        func_0021EBF8(self, self->signs[1]);
        func_0026B918(self->signs[1], picture);
        sprite_window_set_color(self->signs[1], gray(128.0f));
        func_0026A918(self->signs[1], 2, vec_set(0.8f, 0.8f, 0.0f, 0.0f));
        func_0026B508(self->signs[1]);
        sprite_window_set_depth(self->signs[1], 45.0f);
    }
    self->signs[2] = sprite_window_make_picture(func_00224510(0x43));
    func_0021EBF8(self, self->signs[2]);
    sprite_window_set_color(self->signs[2], gray(128.0f));
    sprite_window_set_color(self->signs[2], gray(128.0f));
    func_0026A918(self->signs[2], 2, vec_set(1.0f, 1.0f, 0.0f, 0.0f));
    func_0026B508(self->signs[2]);
    sprite_window_set_depth(self->signs[2], 45.0f);
    {
        s32 digits[3];
        s32 seen = 0;
        s32 i;

        digits[0] = brief->percent / 100 % 10;
        digits[1] = brief->percent / 10 % 10;
        digits[2] = brief->percent % 10;
        for (i = 0; i < 3; i++) {
            if (digits[i] != 0) {
                seen = 1;
            }
            if (i == 2) {
                seen = 1;
            }
            self->first[i] = sprite_window_make(D_00515F10, (digits[i] * 40 + 40) & 0xFFF8, 0, 40, 48);
            func_0021EBF8(self, self->first[i]);
            func_0026B7B8(*(Handle *) &self->first[i], digits[i], 2);
            sprite_window_set_depth(self->first[i], (3 - i) * 10 + 10);
            func_0026B508(self->first[i]);
            func_0026A918(self->first[i], 2, gray(0.0f));
            if (seen) {
                sprite_window_set_color(self->first[i], gray(255.0f));
                func_0026AA20(self->first[i], gray(128.0f));
                func_0026A918(self->first[i], 4, vec_set(1.2f, 1.2f, 0.0f, 0.0f));
            } else {
                sprite_window_set_color(self->first[i], vec_set(128.0f, 128.0f, 128.0f, 0.0f));
                func_0026AA20(self->first[i], vec_set(128.0f, 128.0f, 128.0f, 0.0f));
            }
        }
    }
    self->end = sprite_window_make_picture(func_00224510(BY_VERSION(0x71, 0x70)));
    func_0021EBF8(self, self->end);
    sprite_window_set_color(self->end, gray(128.0f));
    sprite_window_set_depth(self->end, 10.0f);
    func_0026B508(self->end);
    {
        s32 digits[3];
        s32 seen = 0;
        s32 i;

        digits[0] = brief->unk40 / 100 % 10;
        digits[1] = brief->unk40 / 10 % 10;
        digits[2] = brief->unk40 % 10;
        for (i = 0; i < 3; i++) {
            if (digits[i] != 0) {
                seen = 1;
            }
            if (i == 2) {
                seen = 1;
            }
            self->second[i] = sprite_window_make(D_00515F10, (digits[i] * 40 + 40) & 0xFFF8, 0, 40, 48);
            func_0021EBF8(self, self->second[i]);
            func_0026B7B8(*(Handle *) &self->second[i], digits[i], 1);
            sprite_window_set_depth(self->second[i], (3 - i) * 10 + 10);
            func_0026B508(self->second[i]);
            func_0026A918(self->second[i], 2, gray(0.0f));
            sprite_window_set_color(self->second[i], vec_set(128.0f, 128.0f, 128.0f, 0.0f));
            if (seen) {
                sprite_window_set_color(self->second[i], gray(128.0f));
            } else {
                sprite_window_set_color(self->second[i], D_003EEC60[0].v);
            }
        }
    }
    {
        s32 digits[3];
        s32 seen = 0;
        s32 i;

        digits[0] = brief->unk44 / 100 % 10;
        digits[1] = brief->unk44 / 10 % 10;
        digits[2] = brief->unk44 % 10;
        for (i = 0; i < 3; i++) {
            if (digits[i] != 0) {
                seen = 1;
            }
            if (i == 2) {
                seen = 1;
            }
            self->third[i] = sprite_window_make(D_00515F10, (digits[i] * 40 + 40) & 0xFFF8, 0, 40, 48);
            func_0021EBF8(self, self->third[i]);
            func_0026B7B8(*(Handle *) &self->third[i], digits[i], 1);
            sprite_window_set_depth(self->third[i], (3 - i) * 10 + 10);
            func_0026B508(self->third[i]);
            func_0026A918(self->third[i], 2, gray(0.0f));
            sprite_window_set_color(self->third[i], vec_set(128.0f, 128.0f, 128.0f, 0.0f));
            if (seen) {
                sprite_window_set_color(self->third[i], gray(128.0f));
            } else if (i == 0) {
                sprite_window_set_color(self->third[0], vec_set(128.0f, 128.0f, 128.0f, 0.0f));
            } else {
                sprite_window_set_color(self->third[i], D_003EEC60[0].v);
            }
        }
    }
    {
        s32 digits[3];
        s32 seen = 0;
        s32 i;

        digits[0] = brief->unk48 / 100 % 10;
        digits[1] = brief->unk48 / 10 % 10;
        digits[2] = brief->unk48 % 10;
        for (i = 0; i < 3; i++) {
            if (digits[i] != 0) {
                seen = 1;
            }
            if (i == 2) {
                seen = 1;
            }
            self->fourth[i] = sprite_window_make(D_00515F10, (digits[i] * 40 + 40) & 0xFFF8, 0, 40, 48);
            func_0021EBF8(self, self->fourth[i]);
            func_0026B7B8(*(Handle *) &self->fourth[i], digits[i], 1);
            sprite_window_set_depth(self->fourth[i], (3 - i) * 10 + 10);
            func_0026B508(self->fourth[i]);
            func_0026A918(self->fourth[i], 2, gray(0.0f));
            sprite_window_set_color(self->fourth[i], vec_set(128.0f, 128.0f, 128.0f, 0.0f));
            if (seen) {
                sprite_window_set_color(self->fourth[i], gray(128.0f));
            } else {
                sprite_window_set_color(self->fourth[i], D_003EEC60[0].v);
            }
        }
    }
    func_0021EC60(self);
    if (self->unk230 != 0 || func_00216888(self->slot)) {
        WinPostMsg(&D_00555720, D_00515F40[0].v, 6, 0);
        self->text = func_00238468(D_00515F50[0].v);
        WinSetRegularDrawKick(self->text, 0, 0);
        func_0024C1C0(self->text, 0);
        win_post(self->text, D_00515F60[0].v, vec_splat(128.0f));
        {
            VecUnion place;

            place.v = window_rect(D_00555720);
            WinSetPos(&self->text, vec_set(place.f[0], place.f[1], 0.0f, 0.0f));
            WinSetSize(&self->text, vec_set(place.f[2], place.f[3], 0.0f, 0.0f));
        }
        func_00238958(self->text, 1);
#ifndef VERSION_SCPS_15025
        mes_read_dvt(self->text, D_00515F70[0].v);
#endif
    }
}
