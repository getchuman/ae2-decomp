#include "common.h"
#include "version.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x40];
    s32 id;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s128 gadget;       /* 0x50 */
    s128 color;        /* 0x60  a name; its first letter picks a picture */
    u8 pad70[0xB4];
    s32 unk124;
    u8 pad128[0x1A8];
    s32 unk2D0;
    u8 pad2D4[0xAC];
} Monkey; /* 0x380 */

typedef union {
    s128 v;
    s8 b[16];
} Name;

typedef struct {
    s32 time;
    f32 unk4;
    s32 step;
    s32 state;
    s32 count;
    s32 mode;
    u8 pad18[8];
    s128 size;
    s128 speed;
    s128 unk40;
    u8 pad50[0x10];
    s128 unk60;
    s128 unk70;
    s128 unk80;
    Handle title;      /* 0x90 */
    Handle unkA0;
    Handle unkB0;
    Handle rows[4];    /* 0xC0 */
    Handle face;       /* 0x100 */
    Handle weapon;     /* 0x110 */
    Handle marks[4];   /* 0x120 */
    s32 levels[4];     /* 0x160 */
    Name color;        /* 0x170 */
    s128 gadget;       /* 0x180 */
    Handle cells[4][5]; /* 0x190 */
    Monkey monkey;     /* 0x2D0 */
    Handle text;       /* 0x650 */
    s32 unk660;
    u8 pad664[0xC];
} Radar; /* 0x670 */

Handle WinAllocLocalMem(Handle, s32);
Radar *WinGetLocalMem(Handle);
s32 WinProcDef(Handle *, s128, s32, s128);
void WinSetGroupName(Handle *, s128);
s32 puts(const char *);
s32 sprintf(char *, const char *, ...);
void func_001986A8(void);
void func_0019F960(void);
s128 dvt_send_read_value(s128, s128, s128);
void debug_printf(const char *, ...);
void *func_00224510(u32);
s128 pixels_to_window(s32, s32);
void func_00229B80(Radar *, s32, s128);
void saru_radar_destroy(Radar *);
void saru_radar_create(void *);
void saru_radar_send_close(void);
void func_00238510(void);
void window_close(Handle);
void mecha_info_make(void);
void mecha_info_send_close(s32);
s32 window_exists(Handle);
Radar *win_memory_checked(Handle, const void *, s32, const void *);
void window_clear(Handle *);
s32 win_message_id(Handle *, void *, s128, s32, s32);
#ifdef VERSION_SCPS_15025
void func_0026A390(Handle, u16);
#else
void func_0026A3F8(Handle, s32);
#endif
void func_0026A4C0(Handle, u16, u16, u16, u16);
void sprite_window_set_color(Handle, s128);
void func_0026A5B0(Handle, s128, s32);
void func_0026AA20(Handle, s128);
void func_0026ABF8(Handle, s128);
Handle sprite_window_make(const void *, u16, u16, u16, u16);
Handle sprite_window_make_picture(void *);
void window_kill(Handle);
s128 func_0026B370(Handle);
void sprite_window_set_place(Handle, s128);
void func_0026B408(Handle, s128);
void func_0026B508(Handle);
void func_0026B578(Handle, s128);
void func_0026B5F8(Handle, s128);
void sprite_window_set_depth(Handle, f32);
void func_0026BA18(Handle, s128);
extern u8 D_0046A930[], D_00517BE0[], D_00517C38[], D_00517C48[], D_00517DE0[], D_00517F10[], D_00535420[];
extern const char D_00517C20[], D_00517CA0[], D_00517CB0[], D_00535438[];
extern VecUnion D_00517BD0[], D_00517C00[], D_00517C10[], D_00517C60[], D_00517C70[], D_00517C80[], D_00517C90[], D_00517DF0[], D_00517F30[];
extern VecUnion D_00517CC0[], D_00517CD0[], D_00517CE0[], D_00517CF0[], D_00517D00[], D_00517D10[], D_00517D20[], D_00517D30[], D_00517D40[];
extern VecUnion D_00517D50[], D_00517D60[], D_00517D70[], D_00517D80[], D_00517D90[], D_00517DA0[], D_00517DB0[], D_00517DC0[], D_00517DD0[];
extern VecUnion D_00517E00[], D_00517E10[], D_00517E20[], D_00517E30[], D_00517E40[], D_00517E50[], D_00517E60[], D_00517E70[], D_00517E80[];
extern VecUnion D_00517E90[], D_00517EA0[], D_00517EB0[], D_00517EC0[], D_00517ED0[], D_00517EE0[], D_00517EF0[], D_00517F00[], D_00517F20[];
extern VecUnion D_00517F40[], D_00517F50[], D_00517F60[], D_00517F70[], D_00517F80[], D_00517F90[], D_00517FA0[], D_00517FB0[], D_00517FC0[];
extern f32 D_00535428, D_0053542C, D_00535430;

/* The window that shows what is known of a monkey. */
s32 WinProcSaruRadar(Handle window, s128 message, s32 kind, s128 value) {
    f32 line = 0.0f;

    switch (win_message_id(&window, D_0046A930, message, kind, 13)) {
    case 2: {
        Radar *self;

        WinSetGroupName(&window, D_00517BD0[0].v);
        self = win_memory_checked(WinAllocLocalMem(window, sizeof(Radar)), D_00535420, BY_VERSION(0x25B, 0x257), D_00517BE0);
        self->time = 0;
        self->unk4 = 0.0f;
        self->mode = 0;
        return WinProcDef(&window, message, kind, value);
    }
    case 0: {
        Radar *self = WinGetLocalMem(window);

        self->time++;
        self->unk4 += 1.0f;
#ifdef VERSION_SCPS_15025
        if (window_exists(self->title)) {
#else
        if (window_exists(self->title) && self->mode == 0) {
#endif
            if ((self->time & 15) == 0) {
                if ((self->time & 32) == 0) {
                    func_0026AA20(self->title, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
                } else {
                    func_0026AA20(self->title, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
                }
            }
#ifndef VERSION_SCPS_15025
            func_0026B408(self->title, dvt_send_read_value(D_00517C00[0].v, D_00517C10[0].v, func_0026B370(self->title)));
#endif
        }
        switch (self->step) {
        case 1:
            saru_radar_destroy(self);
            break;
        case 2:
            saru_radar_create(self);
            break;
        }
        debug_printf(D_00517C20, self->time, self->unk4);
        break;
    }
    case 3: {
        Radar *self = WinGetLocalMem(window);
        Monkey *monkey;
        s32 i, j, k;

        if (self->step == 1) {
            saru_radar_send_close();
        }
        func_001986A8();
        mecha_info_send_close(1);
        self->step = 1;
        self->count = 0;
        self->state = 0;
        self->size = vec_set(0.0f, 0.005f, 0.0f, 0.0f);
        self->speed = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        self->unk40 = vec_set(1.0f, 1.0f, 1.0f, 255.0f);
        self->title = sprite_window_make(D_00517C38, 0, 0, 0x80, 0x20);
        if (self->mode == 0) {
            func_0026ABF8(self->title, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
            sprite_window_set_place(self->title, pixels_to_window(0x168, 0x18));
        }
        if (self->mode == 1) {
            sprite_window_set_color(self->title, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
        }
        self->unkA0 = sprite_window_make_picture(func_00224510(0x20));
        sprite_window_set_place(self->unkA0, vec_set(0.09f, 0.29f, 0.0f, 0.0f));
        func_0026B578(self->unkA0, vec_set(1.3333333f, 0.9166666f, 0.0f, 0.0f));
        sprite_window_set_color(self->unkA0, vec_set(128.0f, 128.0f, 128.0f, 60.0f));
        self->unkB0 = sprite_window_make_picture(func_00224510(0x22));
        sprite_window_set_place(self->unkB0, vec_set(0.09f, 0.36f, 0.0f, 0.0f));
        func_0026B578(self->unkB0, vec_set(1.3333333f, 1.3333333f, 0.0f, 0.0f));
        BY_VERSION(func_0026A3F8, func_0026A390)(self->unkB0, 1);
        sprite_window_set_color(self->unkB0, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
        sprite_window_set_color(self->unkA0, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
        func_0026A5B0(self->unkB0, vec_set(1.0f, 1.0f, 1.0f, 0.0f), 0);
        func_0026A5B0(self->unkA0, vec_set(1.0f, 1.0f, 1.0f, 0.0f), 0);
        self->rows[0] = sprite_window_make(D_00517C48, 0, 0, BY_VERSION(0x80, 0x60), 0x18);
        self->rows[2] = sprite_window_make(D_00517C48, 0, 0x18, BY_VERSION(0x80, 0x60), 0x18);
        self->rows[1] = sprite_window_make(D_00517C48, 0, 0x30, BY_VERSION(0x80, 0x60), 0x18);
        self->rows[3] = sprite_window_make(D_00517C48, 0, 0x48, BY_VERSION(0x80, 0x60), 0x18);
        func_0026B508(self->rows[0]);
        func_0026B508(self->rows[1]);
        func_0026B508(self->rows[2]);
        func_0026B508(self->rows[3]);
        sprite_window_set_depth(self->rows[0], 1160.0f);
        sprite_window_set_depth(self->rows[1], 1160.0f);
        sprite_window_set_depth(self->rows[2], 1160.0f);
        sprite_window_set_depth(self->rows[3], 1160.0f);
        if (self->mode == 0) {
            sprite_window_set_place(self->rows[0], vec_set(-1.0f, D_0053542C - D_00535428, 0.0f, 0.0f));
            sprite_window_set_place(self->rows[1], vec_set(-1.0f, D_0053542C - D_00535428, 0.0f, 0.0f));
            sprite_window_set_place(self->rows[2], vec_set(-1.0f, D_0053542C + D_00535428, 0.0f, 0.0f));
            sprite_window_set_place(self->rows[3], vec_set(-1.0f, D_0053542C + D_00535428, 0.0f, 0.0f));
            func_0026ABF8(self->rows[0], vec_set(0.0f, 0.0f, 0.0f, 0.0f));
            func_0026ABF8(self->rows[1], vec_set(0.0f, 0.0f, 0.0f, 0.0f));
            func_0026ABF8(self->rows[2], vec_set(0.0f, 0.0f, 0.0f, 0.0f));
            func_0026ABF8(self->rows[3], vec_set(0.0f, 0.0f, 0.0f, 0.0f));
            func_0026B408(self->rows[0], pixels_to_window(0x20, 0x80));
            func_0026B408(self->rows[1], pixels_to_window(0x150, 0x80));
            func_0026B408(self->rows[2], pixels_to_window(0x20, 0xE8));
            func_0026B408(self->rows[3], pixels_to_window(0x150, 0xE8));
            for (k = 0; k < 4; k++) {
                Handle mark = sprite_window_make_picture(func_00224510(BY_VERSION(0x6B, 0x6A)));

                self->marks[k] = mark;
                func_0026ABF8(self->marks[k], vec_set(0.0f, 0.0f, 0.0f, 0.0f));
                sprite_window_set_color(self->marks[k], vec_set(128.0f, 128.0f, 128.0f, 0.0f));
                func_0026AA20(self->marks[k], vec_set(128.0f, 128.0f, 128.0f, 128.0f));
                sprite_window_set_depth(self->marks[k], 1200.0f);
            }
            sprite_window_set_place(self->marks[0], pixels_to_window(0x28, 0x90));
            sprite_window_set_place(self->marks[1], pixels_to_window(0x158, 0x90));
            sprite_window_set_place(self->marks[2], pixels_to_window(0x28, 0xF8));
            sprite_window_set_place(self->marks[3], pixels_to_window(0x158, 0xF8));
        } else if (self->mode == 1) {
#ifndef VERSION_SCPS_15025
            VecUnion size, way;
#endif
            f32 y;

#ifndef VERSION_SCPS_15025
            size.v = vec_set(4.0f, 4.0f, 0.0f, 0.0f);
            way.v = vec_set(1.0f, 1.0f, 0.0f, 0.0f);
            func_0026B578(self->rows[0], size.v);
            func_0026B578(self->rows[1], size.v);
            func_0026B578(self->rows[2], size.v);
            func_0026B578(self->rows[3], size.v);
            func_0026B5F8(self->rows[0], way.v);
            func_0026B5F8(self->rows[1], way.v);
            func_0026B5F8(self->rows[2], way.v);
            func_0026B5F8(self->rows[3], way.v);
#endif
            sprite_window_set_place(self->rows[0], vec_set(D_00535430, -0.1f, 0.0f, 0.0f));
            func_0026B408(self->rows[0], vec_set(D_00535430, 0.30410713f, 0.0f, 0.0f));
#ifndef VERSION_SCPS_15025
            func_0026BA18(self->rows[0], D_00517C60[0].v);
#endif
            sprite_window_set_place(self->rows[1], vec_set(D_00535430, -0.1f, 0.0f, 0.0f));
            func_0026B408(self->rows[1], vec_set(D_00535430, 0.42440472f, 0.0f, 0.0f));
            line = 0.42440472f;
#ifndef VERSION_SCPS_15025
            func_0026BA18(self->rows[1], D_00517C70[0].v);
#endif
            sprite_window_set_place(self->rows[2], vec_set(D_00535430, -0.1f, 0.0f, 0.0f));
            y = 0.5447023f;
            func_0026B408(self->rows[2], vec_set(D_00535430, y, 0.0f, 0.0f));
#ifndef VERSION_SCPS_15025
            func_0026BA18(self->rows[2], D_00517C80[0].v);
#endif
            sprite_window_set_place(self->rows[3], vec_set(D_00535430, -0.1f, 0.0f, 0.0f));
            y = 0.66499991f;
            func_0026B408(self->rows[3], vec_set(D_00535430, y, 0.0f, 0.0f));
#ifndef VERSION_SCPS_15025
            func_0026BA18(self->rows[3], D_00517C90[0].v);
#endif
        }
        monkey = &self->monkey;
        if (monkey != NULL && monkey->id >= 0) {
            char first[0x10], second[0x10];
            VecUnion color;

            sprintf(first, D_00517CA0, monkey->id);
            sprintf(second, D_00517CB0, monkey->id);
            if (monkey->unk2D0 > 0) {
                puts(D_00535438);
            }
            self->levels[1] = monkey->unk44;
            self->levels[0] = monkey->unk4C;
            self->levels[2] = monkey->unk48;
            self->levels[3] = 5 - monkey->unk124;
            color.v = monkey->color;
            switch ((s8) color.w[0]) {
            case 'b':
            case 'c':
            case 'g':
            case 'k':
            case 'n':
            case 'r':
            case 'w':
            case 'y':
                self->color.v = color.v;
                break;
            default:
                self->color.b[0] = 'y';
                break;
            }
            if (vec_equal(monkey->gadget, D_00517CC0[0].v)
                    || vec_equal(monkey->gadget, D_00517CD0[0].v)
                    || vec_equal(monkey->gadget, D_00517CE0[0].v)
                    || vec_equal(monkey->gadget, D_00517CF0[0].v)
                    || vec_equal(monkey->gadget, D_00517D00[0].v)
                    || vec_equal(monkey->gadget, D_00517D10[0].v)
                    || vec_equal(monkey->gadget, D_00517D20[0].v)
                    || vec_equal(monkey->gadget, D_00517D30[0].v)
                    || vec_equal(monkey->gadget, D_00517D40[0].v)
                    || vec_equal(monkey->gadget, D_00517D50[0].v)
                    || vec_equal(monkey->gadget, D_00517D60[0].v)
                    || vec_equal(monkey->gadget, D_00517D70[0].v)
                    || vec_equal(monkey->gadget, D_00517D80[0].v)
                    || vec_equal(monkey->gadget, D_00517D90[0].v)
                    || vec_equal(monkey->gadget, D_00517DA0[0].v)
                    || vec_equal(monkey->gadget, D_00517DB0[0].v)
                    || vec_equal(monkey->gadget, D_00517DC0[0].v)
                    || vec_equal(monkey->gadget, D_00517DD0[0].v)) {
                self->gadget = monkey->gadget;
            } else {
                self->gadget = monkey->gadget;
            }
            if (self->levels[1] > 5) {
                self->levels[1] = 5;
            }
            if (self->levels[0] > 5) {
                self->levels[0] = 5;
            }
            if (self->levels[2] > 5) {
                self->levels[2] = 5;
            }
            self->levels[3] = int_clamp(self->levels[3], 0, 5);
        } else {
            self->levels[1] = self->levels[0] = self->levels[2] = self->levels[3] = 0;
        }
        for (i = 0; i < 4; i++) {
            s32 count = 0;

            switch (i) {
            case 0:
                count = self->levels[0];
                break;
            case 1:
                count = self->levels[1];
                break;
            case 2:
                count = self->levels[2];
                break;
            case 3:
                count = self->levels[3];
                break;
            }
            for (j = 0; j < 5; j++) {
                Handle cell;
                f32 step = j;

                if (j < count) {
                    cell = self->cells[i][j] = sprite_window_make(D_00517C38, 0, 0x38, 0x18, 0x18);
                } else {
                    cell = self->cells[i][j] = sprite_window_make(D_00517C38, 0x18, 0x38, 0x18, 0x18);
                }
                sprite_window_set_place(cell, vec_set(1.2f, 1.2f, 0.0f, 0.0f));
                func_0026B578(cell, vec_set(3.0f, 3.0f, 0.0f, 0.0f));
                sprite_window_set_color(cell, vec_set(250.0f, 250.0f, 250.0f, 0.0f));
                sprite_window_set_depth(cell, step * 4.0f + 1180.0f);
                if (self->mode == 0) {
                    func_0026ABF8(cell, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
                }
            }
        }
        self->face = sprite_window_make(D_00517DE0, 0, 0, 0x30, 0x30);
        func_0026B508(self->face);
        sprite_window_set_depth(self->face, 10.0f);
        if (self->mode == 0) {
            sprite_window_set_place(self->face, vec_set(1.2f, 0.15f, 0.0f, 0.0f));
            func_0026B408(self->face, pixels_to_window(0x18, 0x14));
            func_0026ABF8(self->face, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
        } else if (self->mode == 1) {
            sprite_window_set_place(self->face, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
            func_0026B408(self->face, vec_set(0.89999992f, 0.65999f, 0.0f, 0.0f));
            func_0026B578(self->face, vec_set(1.19999993f, 1.19999993f, 0.0f, 0.0f));
#ifndef VERSION_SCPS_15025
            func_0026BA18(self->face, D_00517DF0[0].v);
#endif
        }
        switch (self->color.b[0]) {
        case 'y':
            func_0026A4C0(self->face, 0, 0, 0x30, 0x30);
            break;
        case 'c':
            func_0026A4C0(self->face, 0x30, 0, 0x30, 0x30);
            break;
        case 'b':
            func_0026A4C0(self->face, 0xC0, 0, 0x30, 0x30);
            break;
        case 'k':
            func_0026A4C0(self->face, 0x60, 0, 0x30, 0x30);
            break;
        case 'w':
            func_0026A4C0(self->face, 0x30, 0x30, 0x30, 0x30);
            break;
        case 'g':
            func_0026A4C0(self->face, 0x90, 0, 0x30, 0x30);
            break;
        case 'r':
            func_0026A4C0(self->face, 0, 0x30, 0x30, 0x30);
            break;
        case 'n':
            func_0026A4C0(self->face, 0x60, 0x30, 0x30, 0x30);
            break;
        default:
            func_0026A4C0(self->face, 0, 0, 0x30, 0x30);
            break;
        }
        {
            Handle weapon;

            if (vec_equal(self->gadget, D_00517E00[0].v)) {
                weapon = sprite_window_make(D_00517C48, 0, 0x60, 0x80, 0x18);
            } else if (vec_equal(self->gadget, D_00517E10[0].v)) {
                weapon = sprite_window_make(D_00517C48, 0, 0xA8, 0x80, 0x18);
            } else if (vec_equal(self->gadget, D_00517E20[0].v)) {
                weapon = sprite_window_make(D_00517C48, 0, 0x78, 0x80, 0x18);
            } else if (vec_equal(self->gadget, D_00517E30[0].v)) {
                weapon = sprite_window_make(D_00517C48, 0, 0x90, 0x80, 0x18);
            } else if (vec_equal(self->gadget, D_00517E40[0].v)) {
                weapon = sprite_window_make(D_00517C48, 0, 0xC0, 0x80, 0x18);
            } else if (vec_equal(self->gadget, D_00517E50[0].v)) {
                weapon = sprite_window_make(D_00517C48, 0x80, 0x18, 0x80, 0x18);
            } else if (vec_equal(self->gadget, D_00517E60[0].v)) {
                weapon = sprite_window_make(D_00517C48, 0x80, 0x48, 0x80, 0x18);
            } else if (vec_equal(self->gadget, D_00517E70[0].v)) {
                weapon = sprite_window_make(D_00517C48, 0x80, 0, 0x80, 0x18);
            } else if (vec_equal(self->gadget, D_00517E80[0].v)) {
                weapon = sprite_window_make(D_00517C48, 0, 0xD8, 0x80, 0x18);
            } else if (vec_equal(self->gadget, D_00517E90[0].v)) {
                weapon = sprite_window_make(D_00517C48, 0x80, 0x30, 0x80, 0x18);
            } else if (vec_equal(self->gadget, D_00517EA0[0].v)) {
                weapon = sprite_window_make(D_00517C48, 0x80, 0xD8, 0x80, 0x18);
            } else if (vec_equal(self->gadget, D_00517EB0[0].v)) {
                weapon = sprite_window_make(D_00517C48, 0x80, 0x78, 0x80, 0x18);
            } else if (vec_equal(self->gadget, D_00517EC0[0].v)) {
                weapon = sprite_window_make(D_00517C48, 0x80, 0xC0, 0x80, 0x18);
            } else if (vec_equal(self->gadget, D_00517ED0[0].v)) {
                weapon = sprite_window_make(D_00517C48, 0x80, 0x90, 0x80, 0x18);
            } else if (vec_equal(self->gadget, D_00517EE0[0].v)) {
                weapon = sprite_window_make(D_00517C48, 0x80, 0xA8, 0x80, 0x18);
            } else if (vec_equal(self->gadget, D_00517EF0[0].v)) {
                weapon = sprite_window_make(D_00517C48, 0x80, 0x60, 0x80, 0x18);
            } else if (vec_equal(self->gadget, D_00517F00[0].v)) {
                weapon = sprite_window_make(D_00517F10, 0, 0x28, 0x80, 0x18);
            } else if (vec_equal(self->gadget, D_00517F20[0].v)) {
                weapon = sprite_window_make(D_00517C48, 0, 0, 1, 1);
            } else {
                weapon = sprite_window_make(D_00517C48, 0x80, 0, 0x80, 0x18);
            }
            self->weapon = weapon;
        }
        sprite_window_set_place(self->weapon, vec_set(0.725f, -0.1f, 0.0f, 0.0f));
        if (self->mode == 0) {
            func_0026B408(self->weapon, vec_set(0.845f, 0.31f, 0.0f, 0.0f));
        } else if (self->mode == 1) {
            func_0026B408(self->weapon, vec_set(0.771875f, line, 0.0f, 0.0f));
#ifndef VERSION_SCPS_15025
            func_0026BA18(self->weapon, D_00517F30[0].v);
#endif
        }
        func_0026B508(self->weapon);
        self->unk660 = 0;
        window_clear(&self->text);
        break;
    }
    case 4: {
        Radar *self = WinGetLocalMem(window);
        s32 i, j;

        if (self->step == 2) {
            return WinProcDef(&window, message, kind, value);
        }
        self->step = 2;
        if (self->mode == 0) {
            mecha_info_make();
        }
        window_kill(self->title);
        window_kill(self->unkA0);
        window_kill(self->unkB0);
        window_kill(self->rows[0]);
        window_kill(self->rows[1]);
        window_kill(self->rows[2]);
        window_kill(self->rows[3]);
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 5; j++) {
                window_kill(self->cells[i][j]);
            }
        }
        window_kill(self->face);
        window_kill(self->weapon);
        for (j = 0; j < 4; j++) {
            window_kill(self->marks[j]);
        }
        func_00238510();
        if (self->mode == 0) {
            func_0019F960();
        }
        break;
    }
    case 5: {
        Radar *self = WinGetLocalMem(window);

        self->step = 0;
        break;
    }
    case 11: {
        Radar *self = WinGetLocalMem(window);
        VecUnion data;

        data.v = value;
        if (vec_is_zero(value)) {
            self->unk660 = -1;
        } else if (vec_equal(value, D_00517F40[0].v)) {
            self->unk660 = 25474;
        } else if (vec_equal(value, D_00517F50[0].v)) {
            self->unk660 = 25475;
        } else if (vec_equal(value, D_00517F60[0].v)) {
            self->unk660 = 25476;
        } else if (vec_equal(value, D_00517F70[0].v)) {
            self->unk660 = 25477;
        } else if (vec_equal(value, D_00517F80[0].v)) {
            self->unk660 = 25478;
        } else if (vec_equal(value, D_00517F90[0].v)) {
            self->unk660 = 25479;
        } else if (vec_equal(value, D_00517FA0[0].v)) {
            self->unk660 = 25480;
        } else if (vec_equal(value, D_00517FB0[0].v)) {
            self->unk660 = 25481;
        } else if (vec_equal(value, D_00517FC0[0].v)) {
            self->unk660 = 25482;
        }
        break;
    }
    case 12: {
        Radar *self = WinGetLocalMem(window);

        if (window_exists(self->text)) {
            window_close(self->text);
            func_00229B80(self, self->unk660, value);
        }
        break;
    }
    case 6: {
        Radar *self = WinGetLocalMem(window);

        self->unk60 = value;
        break;
    }
    case 7: {
        Radar *self = WinGetLocalMem(window);

        self->unk70 = value;
        break;
    }
    case 8: {
        Radar *self = WinGetLocalMem(window);

        self->unk80 = value;
        break;
    }
    case 9: {
        Radar *self = WinGetLocalMem(window);
        VecUnion data;

        data.v = value;
        self->monkey = *(Monkey *) data.w[0];
        break;
    }
    case 10: {
        Radar *self = WinGetLocalMem(window);
        VecUnion data;

        data.v = value;
        self->mode = data.w[0];
        break;
    }
    }
    return WinProcDef(&window, message, kind, value);
}
