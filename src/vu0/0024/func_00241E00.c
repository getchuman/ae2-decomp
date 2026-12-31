#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    f32 phase, speed, x, y;
} Swing;
typedef struct {
    /* 0x000 */ u8 pad0[0x18];
    /* 0x018 */ s32 unk18;
    /* 0x01C */ s32 unk1C;
    /* 0x020 */ s32 unk20;
    /* 0x024 */ u8 pad24[0x18];
    /* 0x03C */ s32 total;
    /* 0x040 */ s32 count;
    /* 0x044 */ u8 pad44[0xC];
    /* 0x050 */ s128 unk50;
    /* 0x060 */ u8 pad60[0x14];
    /* 0x074 */ f32 unk74;
    /* 0x078 */ f32 unk78;
    /* 0x07C */ f32 unk7C;
    /* 0x080 */ f32 unk80;
    /* 0x084 */ u8 pad84[0x1C];
    /* 0x0A0 */ Handle unkA0;
    /* 0x0B0 */ u8 padB0[0x10];
    /* 0x0C0 */ Handle choices[4];
    /* 0x100 */ Handle unk100;
    /* 0x110 */ Handle unk110;
    /* 0x120 */ Handle unk120;
    /* 0x130 */ Handle unk130;
    /* 0x140 */ Handle unk140;
    /* 0x150 */ Handle unk150;
    /* 0x160 */ Handle digits[10];
    /* 0x200 */ Handle unk200;
    /* 0x210 */ Handle unk210;
    /* 0x220 */ Handle unk220;
    /* 0x230 */ Handle unk230;
    /* 0x240 */ Handle unk240;
    /* 0x250 */ Handle unk250;
    /* 0x260 */ Handle tens;
    /* 0x270 */ Handle ones;
    /* 0x280 */ u8 pad280[0x10];
    /* 0x290 */ Handle marks[11];
    /* 0x340 */ u8 pad340[0x10];
    /* 0x350 */ Handle rows[32];
    /* 0x550 */ Handle pictures[32];
    /* 0x750 */ Handle unk750;
    /* 0x760 */ Handle cursors[2];
#ifdef VERSION_SCPS_15025
    /* 0x780 */ s32 unk784;
    /* 0x784 */ Swing swings[32];
    /* 0x984 */ u16 unk988;
#else
    /* 0x780 */ f32 unk780;
    /* 0x784 */ s32 unk784;
    /* 0x788 */ Swing swings[32];
    /* 0x988 */ u16 unk988;
#endif
} Menu;
/* The monkeys of a stage and which of them are caught. */
typedef struct {
    s32 kind, caught;
} Monkey;
typedef struct {
    /* 0x000 */ Monkey monkeys[32];
    /* 0x100 */ s32 count;
    /* 0x104 */ s32 total;
} Monkeys;
typedef struct {
    void *name;
    s32 unk4[11];
} Stage; /* size 0x30 */

void func_001A4128(Monkeys *, s32);
f32 random_fraction(void);
u32 func_00224490(s32, s32);
void *func_00224510(u32);
void func_002414A8(Menu *, u32, s128);
void func_00241D70(Menu *, s32);
Handle window_none(void);
void sprite_window_set_color(Handle, s128);
void func_0026A5B0(Handle, s128, s32);
void func_0026A688(Handle, s128);
void func_0026A8B0(Handle, s128);
void func_0026AA20(Handle, s128);
void func_0026ABF8(Handle, s128);
Handle sprite_window_make(void *, u16, u16, u16, u16);
Handle sprite_window_make_picture(void *);
Handle func_0026B148(void *, s128);
Handle func_0026B1A0(Handle);
void sprite_window_set_place(Handle, s128);
void func_0026B490(Handle);
void func_0026B508(Handle);
void func_0026B578(Handle, s128);
void sprite_window_set_depth(Handle, f32);
void func_0026B918(Handle, s32);
#ifdef VERSION_SCPS_15025
extern u8 D_JP_004F5810[], D_JP_004F5820[];
void func_0026B408(Handle, s128);
Handle func_JP_00264A00(Handle);
#endif
extern Stage D_003AF9F8[];
extern s128 D_0048C6E0[];
extern u8 D_00519B80[], D_00519B90[], D_00519D40[], D_00519D50[], D_00519D60[], D_00519D70[], D_00519D80[], D_00519D90[], D_00519DA0[], D_00519DB0[], D_00519DC0[];
extern f32 D_005355AC;

/* The distance of the rows; one of them is only there with unkCC. */
static inline f32 row_step(void) {
    if (D_003B20A0.unkCC != 0) {
        return 0.12f;
    }
    return 0.17f;
}

/* Makes the pictures of the pause menu. */
void func_00241E00(Menu *self) {
    Monkeys list;
    void *name;
    f32 step;
    s32 number;

    self->unk18 = 1;
    self->unk20 = 0;
    self->unk784 = 0;
#ifndef VERSION_SCPS_15025
    self->unk780 = 1.3f;
#endif
    func_001A4128(&list, D_003B20A0.stage);
    self->unk78 = 7.0f;
    self->unk74 = 7.0f;
    self->unk7C = self->unk80 = 0.0f;
    self->unk50 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    func_00241D70(self, 1);
    self->unk1C = -1;
    func_002414A8(self, 0, vec_words(0, 0, 0, 0));
    name = D_003AF9F8[D_003B20A0.stage].name;
    if (name == 0) {
        self->unk750 = sprite_window_make(D_00519D40, 0, 0, 0x20, 0x20);
        func_0026A5B0(self->unk750, vec_set(0.0f, 0.0f, 0.0f, 0.0f), 0);
    } else {
        self->unk750 = sprite_window_make(name, 0, 0, 0x100, 0x20);
    }
    sprite_window_set_place(self->unk750, vec_set(0.3730469f, 0.12272727f, 0.0f, 0.0f));
    sprite_window_set_color(self->unk750, color_set(128.0f, 128.0f, 128.0f, 0.0f));
    sprite_window_set_depth(self->unk750, 3000.0f);
    func_0026ABF8(self->unk750, unit_w());
    func_0026B508(self->unk750);
    self->unkA0 = sprite_window_make(D_00519D40, 0x30, 0x30, 0x30, 0x30);
    self->choices[0] = sprite_window_make(D_00519D50, 0, 0x40, 0x100, 0x20);
    func_0026B508(self->choices[0]);
    self->choices[1] = sprite_window_make(D_00519D50, 0, 0x20, 0x100, 0x20);
    func_0026B508(self->choices[1]);
    self->choices[2] = sprite_window_make(D_00519D50, 0, 0x60, 0x100, 0x20);
    func_0026B508(self->choices[2]);
    self->choices[3] = sprite_window_make(D_00519D50, 0, 0, 0x100, 0x20);
    func_0026B508(self->choices[3]);
    self->unk100 = sprite_window_make_picture(func_00224510(BY_VERSION(0x51, 0x50)));
    sprite_window_set_place(self->unk100, vec_set(-0.825f, 0.315f, 0.0f, 0.0f));
    sprite_window_set_color(self->unk100, color_set(128.0f, 128.0f, 128.0f, 0.0f));
    func_0026B490(self->unk100);
    func_0026B508(self->unk100);
    self->unk110 = sprite_window_make_picture(func_00224510(BY_VERSION(0x52, 0x51)));
    sprite_window_set_place(self->unk110, vec_set(1.4f, 0.564999f, 0.0f, 0.0f));
    sprite_window_set_color(self->unk110, color_set(128.0f, 128.0f, 128.0f, 0.0f));
    func_0026B490(self->unk110);
    func_0026B508(self->unk110);
    self->unk120 = sprite_window_make(D_00519D60, 0, 0, 0x80, 0x20);
    sprite_window_set_place(self->unk120, vec_set(0.5f, 0.455f, 0.0f, 0.0f));
    sprite_window_set_color(self->unk120, color_set(128.0f, 128.0f, 128.0f, 0.0f));
    func_0026B508(self->unk120);
    step = row_step();
    self->unk130 = sprite_window_make(D_00519D60, 0, 0x20, 0x80, 0x20);
    sprite_window_set_place(self->unk130, vec_set(0.5f, step + 0.455f, 0.0f, 0.0f));
    sprite_window_set_color(self->unk130, color_set(128.0f, 128.0f, 128.0f, 0.0f));
    func_0026B508(self->unk130);
    self->unk140 = sprite_window_make(D_00519D60, 0, 0x40, 0x80, 0x20);
    sprite_window_set_place(self->unk140, vec_set(0.5f, step * 2.0f + 0.455f, 0.0f, 0.0f));
    sprite_window_set_color(self->unk140, color_set(128.0f, 128.0f, 128.0f, 0.0f));
    func_0026B508(self->unk140);
    if (D_003B20A0.stage == 1) {
        self->unk150 = func_0026B148(D_00519D70, vec_words(0, 0, 0x100, 0x40));
    } else {
        self->unk150 = func_0026B148(D_00519D80, vec_words(0, 0, 0x100, 0x40));
    }
    sprite_window_set_place(self->unk150, vec_set(0.5f, 0.225f, 0.0f, 0.0f));
    sprite_window_set_color(self->unk150, color_set(128.0f, 128.0f, 128.0f, 0.0f));
    func_0026B508(self->unk150);
    {
        s32 i;

        for (i = 0; i < 10; i++) {
            self->digits[i] = sprite_window_make(D_00519D90, i % 5 * 0x60, i / 5 * 0x60, 0x60, 0x60);
            func_0026B508(self->digits[i]);
        }
    }
    self->unk200 = func_0026B148(D_00519DA0, vec_words(0x1B8, 0, 0x1EF, 0x30));
#ifdef VERSION_SCPS_15025
    self->unk210 = func_0026B148(D_JP_004F5810, vec_words(0, 0, 0x80, 0x38));
    func_0026B578(self->unk210, vec_set(0.7f, 0.7f, 0.0f, 0.0f));
    sprite_window_set_place(self->unk210, vec_set(-0.10000003f, 0.93f, 0.0f, 0.0f));
    func_0026B408(self->unk210, vec_set(0.9f, 0.93f, 0.0f, 0.0f));
    sprite_window_set_depth(self->unk210, 3000.0f);
    self->unk220 = func_0026B148(D_JP_004F5820, vec_words(0, 0, 0x80, 0x38));
    func_0026B578(self->unk220, vec_set(0.7f, 0.7f, 0.0f, 0.0f));
    sprite_window_set_place(self->unk220, vec_set(1.76f, 0.925f, 0.0f, 0.0f));
    func_0026B408(self->unk220, vec_set(0.76f, 0.925f, 0.0f, 0.0f));
    sprite_window_set_depth(self->unk220, 3015.0f);
#else
    self->unk210 = self->unk220 = window_none();
#endif
    if (self->unk988 == 0) {
        self->unk230 = sprite_window_make_picture(func_00224510(BY_VERSION(0x55, 0x54)));
    } else {
        self->unk230 = sprite_window_make_picture(func_00224510(BY_VERSION(0x54, 0x53)));
    }
    func_0026A5B0(self->unk230, vec_set(0.0f, 0.0f, 0.0f, 0.0f), 0);
    func_0026B578(self->unk230, vec_set(1.0f, 1.0f, 0.0f, 0.0f));
    sprite_window_set_depth(self->unk230, 3030.0f);
    sprite_window_set_place(self->unk230, vec_set(-0.355f, 0.94f, 0.0f, 0.0f));
    self->unk240 = func_0026B148(D_00519DB0, vec_words(0, 0, 0x30, 0x30));
    sprite_window_set_place(self->unk240, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    sprite_window_set_depth(self->unk240, 2.0f);
    func_0026B490(self->unk240);
    self->unk250 = func_0026B148(D_00519DC0, vec_words(0x38, 0x1C, 0x54, 0x38));
    self->total = list.total;
    number = self->total % 10;
    if (self->total < 0) {
        self->total = 0;
    }
    self->tens = sprite_window_make(D_00519D90, number % 5 * 0x60, number / 5 * 0x60, 0x60, 0x60);
    sprite_window_set_place(self->tens, vec_set(0.27f, 0.56499994f, 0.0f, 0.0f));
    func_0026B578(self->tens, D_0048C6E0[0]);
    sprite_window_set_color(self->tens, color_set(128.0f, 128.0f, 128.0f, 0.0f));
    func_0026B508(self->tens);
    {
        s32 number = self->total / 10;
        Handle picture = sprite_window_make(D_00519D90, number % 5 * 0x60, number / 5 * 0x60, 0x60, 0x60);

        self->ones = picture;
        sprite_window_set_place(self->ones, vec_set(D_005355AC + 0.27f, 0.56499994f, 0.0f, 0.0f));
        func_0026B578(self->ones, D_0048C6E0[0]);
        sprite_window_set_color(self->ones, color_set(128.0f, 128.0f, 128.0f, 0.0f));
        func_0026B508(self->ones);
    }
    {
        /* matching device: a variable of its own for each picture; the slots in the stack show it. */
        Handle mark0, mark1, mark2, mark4, mark3, mark6, mark5, mark8, mark7, mark9, mark10;
        s32 i;

        mark0 = sprite_window_make(D_00519B80, 0x60, 0x0, 0x60, 0x60);
        self->marks[0] = mark0;
        mark1 = sprite_window_make(D_00519B80, 0x0, 0x0, 0x60, 0x60);
        self->marks[1] = mark1;
        mark2 = sprite_window_make(D_00519B80, 0xC0, 0x0, 0x60, 0x60);
        self->marks[2] = mark2;
        mark4 = sprite_window_make(D_00519B80, 0x180, 0x0, 0x60, 0x60);
        self->marks[4] = mark4;
        mark3 = sprite_window_make(D_00519B80, 0x120, 0x0, 0x60, 0x60);
        self->marks[3] = mark3;
        mark6 = sprite_window_make(D_00519B80, 0x60, 0x60, 0x60, 0x60);
        self->marks[6] = mark6;
        mark5 = sprite_window_make(D_00519B80, 0x0, 0x60, 0x60, 0x60);
        self->marks[5] = mark5;
        mark8 = sprite_window_make(D_00519B80, 0x120, 0x60, 0x60, 0x60);
        self->marks[8] = mark8;
        mark7 = sprite_window_make(D_00519B80, 0xC0, 0x60, 0x60, 0x60);
        self->marks[7] = mark7;
        mark9 = sprite_window_make(D_00519B80, 0x180, 0x60, 0x60, 0x60);
        self->marks[9] = mark9;
        mark10 = sprite_window_make(D_00519B90, 0, 0, 0x60, 0x60);
        self->marks[10] = mark10;
        for (i = 0; i < 11; i++) {
            func_0026B508(self->marks[i]);
            sprite_window_set_depth(self->marks[i], 3.0f);
        }
    }
    self->count = list.count;
    {
        s32 i;

        for (i = 0; i < list.count; i++) {
        }
    }
    {
        s32 i;

        for (i = 0; i < list.count; i++) {
            f32 number = i;
            s32 picture;
            Handle row;

            switch (list.monkeys[i].kind) {
            case 2:
                picture = 0x37;
                break;
            case 3:
                picture = 0x3A;
                break;
            case 4:
                picture = 0x3C;
                break;
            case 5:
                picture = 0x38;
                break;
            case 6:
                picture = 0x3B;
                break;
            case 7:
                picture = 0x39;
                break;
            case 8:
                picture = 0x3D;
                break;
            case 9:
                picture = 0x2D;
                break;
            case 10:
                picture = 0x2F;
                break;
            case 11:
                picture = 0x2E;
                break;
            case 12:
                picture = 0x30;
                break;
            case 13:
                picture = 0x31;
                break;
            case 14:
                picture = 0x32;
                break;
            case 1:
            default:
                picture = 0x36;
                break;
            }
            row = sprite_window_make_picture(func_00224510(picture));
            self->rows[i] = row;
            func_0026B578(self->rows[i], vec_set(0.9f, 0.9f, 0.0f, 0.0f));
            func_0026AA20(self->rows[i], color_set(128.0f, 128.0f, 128.0f, 0.0f));
            sprite_window_set_place(self->rows[i], vec_set(-0.5f, 0.5f, 0.0f, 0.0f));
            func_0026B508(self->rows[i]);
            func_0026A8B0(self->rows[i], vec_set(0.0f, 0.008f, 0.0f, 0.0f));
            sprite_window_set_depth(self->rows[i], number * 2.0f + 10.0f);
            self->swings[i].phase = random_fraction() * 6.2831851f;
            self->swings[i].speed = random_fraction() * 0.062831842f + 0.031415921f;
            self->swings[i].x = self->swings[i].y = 0.0f;
            if (list.monkeys[i].caught) {
#ifdef VERSION_SCPS_15025
                Handle copy = func_JP_00264A00(self->rows[i]);
#else
                Handle copy = func_0026B1A0(self->rows[i]);
#endif

                self->pictures[i] = copy;
                func_0026B918(self->pictures[i], func_00224510(BY_VERSION(0x53, 0x52)));
                sprite_window_set_depth(self->pictures[i], 6.0f);
            }
        }
    }
    {
        s32 i;

        for (i = 0; i < 2; i++) {
            Handle cursor = window_none();

            self->cursors[i] = cursor = sprite_window_make_picture(func_00224490(0xE, i));
            func_0026B508(cursor);
            sprite_window_set_place(cursor, vec_set(0.5f, 0.5f, 0.0f, 0.0f));
            sprite_window_set_color(cursor, color_set(128.0f, 128.0f, 128.0f, 128.0f));
            sprite_window_set_depth(cursor, 2.0f);
            func_0026A688(cursor, vec_set(0.10f, 0.2f, 0.10f, 0.10f));
            func_0026A5B0(self->cursors[i], vec_set(1.0f, 1.0f, 1.0f, 0.0f), 0);
        }
    }
}
