#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
#include "float_minmax.h"
#include "game.h"
#include "futsaru_records.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad00[0x90];
    Handle windows[5];
    u8 padE0[0x10];
    Handle card;
    u32 state;
    u32 mode;
    s32 option;
    s32 index;
    s32 unk110;
    s32 time;
    s32 unk118;
    s32 unk11C;
    s32 unk120;
    s32 unk124[3];
    s128 unk130;
} Menu;

typedef struct {
    s32 unk0;
    u8 pad4[0x12C];
} Slot; /* size 0x130 */

typedef struct {
    u8 pad00[0x8C];
    Menu *menu;
    u8 pad90[8];
    s32 choice;
    s32 unk9C;
    u8 padA0[AFTER_RECORDS(0x2AA64)];
    Slot slots[5];
} Title;

typedef struct {
    s128 name;
    u8 pad10[0x10];
} Picture;

void func_001825A8(s32);
s32 func_00182600(void);
void func_001827B8(void);
void func_00194018(s128, f32, f32);
void func_001945A0(s128);
void func_00194860(s128, s32, s32);
void func_001948F8(s128, s32, s32);
void func_00194930(s128, f32);
void func_00194948(s128, s32);
void func_00194AB0(s128);
s32 sound_play(s32);
void fade_start(s32, s32, s128);
s32 func_001C9F90(void);
Handle func_00221158(s32);
s32 func_00221238(Handle);
void func_00221270(Handle);
Handle mes_make(s128, s128, s128);
void mes_read_dvt(void *, s128);
void window_clear(void *);
s32 WinSetPriority(Handle, s32);
s32 window_exists(void *);
void func_002F7DE0(Menu *);
void func_002F8098(s32);
void func_002F8348(s32, f32, f32);
void func_002F9218(s32);
void func_002F9740(void);
s32 func_002F99B8(void);
void func_0032EC38(void);
s32 func_0032ECF8(void);
void func_003332F0(f32, f32, s32, s32);
s32 func_00333660(s32);
void func_003336A0(void);
f32 func_00333FE8(s32);
void func_00334C50(Menu *, s128);
s32 func_00334EC8(Menu *);

extern Title *D_00535A80;
extern Picture D_004D6A80[];
extern s128 D_004D6AC0[];
extern s128 D_004D6B10[];
extern s8 D_003E06A2[];
extern VecUnion D_00521F30[], D_00521F40[], D_00521F50[], D_00521F60[];

static inline s32 step_of(f32 way) {
    return way < 0.0f ? -1 : 1;
}

/* One step of the title menu. */
void func_002F71A8(void) {
    Menu *menu = D_00535A80->menu;
    s32 i;

    switch (menu->state) {
    case 0: {
        s32 result;

        func_00334C50(menu, D_004D6A80[menu->index].name);
        result = func_00334EC8(menu);
        if (result == 1) {
            if (++menu->index >= 2) {
                sound_play(0x2840);
                menu->state = result;
                fade_start(1, 8, 0);
            }
        }
        break;
    }
    case 1:
        for (i = 0; i < 5; i++) {
            func_00194018(D_004D6AC0[i], BY_VERSION(0.5f - D_003B20A0.width_ratio * 0.2f, 0.3f), i * 0.08f + 0.5f);
            func_00194948(D_004D6AC0[i], 1);
            func_00194AB0(D_004D6AC0[i]);
        }
        D_00535A80->unk9C = 0;
        menu->time = 0;
        menu->unk120 = 0;
        menu->unk130 = color_set(1.0f, 1.0f, 0.0f, 1.0f);
        func_003336A0();
        menu->state = 2;
    case 2: {
        f32 way;

        if (++menu->time >= FRAMES(3600)) {
            menu->mode = 2;
            D_00535A80->unk9C = 1;
            menu->state = 3;
            break;
        }
        way = func_00333FE8(4);
        if (way != 0.0f) {
            menu->time = 0;
            menu->mode += step_of(way);
            menu->mode = int_clamp(menu->mode, 0, 4);
        }
        for (i = 0; i < 5; i++) {
            if (i == menu->mode) {
                func_00194860(D_004D6AC0[i], 0, 9);
                func_001948F8(D_004D6AC0[i], 0, 7);
                func_00194930(D_004D6AC0[i], 1.1f);
            } else {
                func_00194860(D_004D6AC0[i], 0, 7);
                func_001948F8(D_004D6AC0[i], 0, 9);
                func_00194930(D_004D6AC0[i], 1.0f);
            }
        }
        func_002F8098(1);
        if (func_00333660(0x6008)) {
            menu->state = 3;
        }
        break;
    }
    case 3:
        func_002F8098(1);
        switch (menu->mode) {
        case 1:
        case 3:
        case 4:
            menu->state = 5;
            break;
        case 0:
        case 2:
            fade_start(0, 8, 0);
            menu->state = 4;
            break;
        }
        break;
    case 4:
        func_002F8098(0);
        if (func_001C9F90() == 2) {
            for (i = 0; i < 5; i++) {
                func_001945A0(D_004D6AC0[i]);
            }
            menu->state = 5;
        }
        break;
    case 5:
        switch (menu->mode) {
        case 0:
            menu->state = 7;
            break;
        case 1:
            func_002F8098(0);
            menu->state = 10;
            break;
        case 3:
            func_002F8098(0);
            menu->state = 21;
            break;
        case 2:
            menu->state = 18;
            break;
        case 4:
            func_002F8098(0);
            menu->state = 24;
            break;
        }
        break;
    case 10: {
        Handle window;

        window_clear(&window);
        if (func_002F99B8()) {
            menu->windows[0] = mes_make(D_004D6B10[0], vec_set(0.05f, 0.25f, 0.0f, 0.0f), vec_set(0.9f, 0.15f, 0.0f, 0.0f));
            window = menu->windows[0];
            WinSetPriority(window, 20);
        } else {
            menu->windows[1] = mes_make(D_004D6B10[1], vec_set(0.05f, 0.25f, 0.0f, 0.0f), vec_set(0.9f, 0.15f, 0.0f, 0.0f));
            window = menu->windows[1];
            WinSetPriority(window, 20);
        }
        mes_read_dvt(&window, D_00521F30[0].v);
        menu->windows[2] = mes_make(D_004D6B10[2], vec_set(0.05f, 0.5f, 0.0f, 0.0f), vec_set(0.9f, 0.35f, 0.0f, 0.0f));
        window = menu->windows[2];
        WinSetPriority(window, 20);
        mes_read_dvt(&window, D_00521F40[0].v);
        menu->state = 11;
    }
    case 11: {
        f32 way;

        func_002F8098(0);
        way = func_00333FE8(2);
        if (way != 0.0f) {
            D_00535A80->choice += step_of(way);
            D_00535A80->choice = int_clamp(D_00535A80->choice, 0, 1);
        }
        func_002F8348(1, BY_VERSION(0.254f - D_003B20A0.width_ratio * 0.1f, 0.09f), D_00535A80->choice * BY_VERSION(0.07f, 0.08f) + BY_VERSION(0.698f, 0.68f));
        func_003332F0(0.75f, 0.9f, 3, 40);
        if (func_00333660(0x9000)) {
            func_002F7DE0(menu);
            menu->state = 1;
        } else if (func_00333660(0x6008)) {
            if (D_00535A80->choice == 0) {
                func_002F7DE0(menu);
                menu->state = 14;
            } else {
                for (i = 0; i < 5; i++) {
                    D_00535A80->slots[i].unk0 = -1;
                }
                menu->state = 12;
            }
        }
        break;
    }
    case 14:
        menu->windows[4] = mes_make(D_004D6B10[4], vec_set(0.1f, 0.05f, 0.0f, 0.0f), vec_set(0.8f, 0.8f, 0.0f, 0.0f));
        mes_read_dvt(&menu->windows[4], D_00521F50[0].v);
        menu->state = 15;
    case 15:
        func_002F8098(0);
        func_003332F0(0.75f, 0.9f, 3, 40);
        if (func_00333660(0x9000)) {
            func_002F7DE0(menu);
            menu->state = 1;
        } else if (func_00333660(0x6008)) {
            func_002F7DE0(menu);
            func_002F9740();
            window_exists(&menu->card);
            menu->card = func_00221158(0x1111);
            menu->state = 16;
        }
        break;
    case 16:
        if (window_exists(&menu->card)) {
            s32 result = func_00221238(menu->card);

            D_003B20A0.unkD4 = 1;
            func_002F8098(0);
            if (result == 0) {
                break;
            }
            switch (result) {
            case 1:
                func_002F9740();
                func_00221270(menu->card);
                menu->state = 17;
                break;
            case 2:
                func_00221270(menu->card);
                func_002F7DE0(menu);
                menu->state = result;
                break;
            }
        } else {
            func_002F7DE0(menu);
            menu->state = 2;
        }
        break;
    case 17:
        func_002F7DE0(menu);
        menu->state = 12;
    case 12:
        fade_start(0, 8, 0);
        menu->state = 13;
    case 13:
        func_002F8098(0);
        if (func_001C9F90() == 2) {
            func_002F7DE0(menu);
            for (i = 0; i < 5; i++) {
                func_001945A0(D_004D6AC0[i]);
            }
            menu->state = 6;
        }
        break;
    case 21:
        menu->windows[3] = mes_make(D_004D6B10[3], vec_set(0.0f, 0.0f, 0.0f, 0.0f), vec_set(1.0f, 1.0f, 0.0f, 0.0f));
        WinSetPriority(menu->windows[3], 20);
        mes_read_dvt(&menu->windows[3], D_00521F60[0].v);
        menu->option = D_003E06A2[0];
        menu->state = 22;
    case 22: {
        f32 way;

        func_002F8098(0);
        func_003332F0(0.75f, 0.9f, 3, 40);
        way = func_00333FE8(2);
        if (way != 0.0f) {
            menu->option -= step_of(way);
            menu->option = int_clamp(menu->option, 0, 1);
        } else if (func_00333660(0x9000)) {
            func_002F7DE0(menu);
            menu->state = 1;
        } else if (func_00333660(0x6008)) {
            menu->state = 23;
        }
        func_002F8348(1, BY_VERSION(0.394f - D_003B20A0.width_ratio * 0.09f, 0.25f), (menu->option ^ 1) * BY_VERSION(0.075f, 0.08f) + BY_VERSION(0.465f, 0.54f));
        break;
    }
    case 23:
        func_002F7DE0(menu);
        func_002F8098(0);
        D_003E06A2[0] = menu->option;
        menu->state = 1;
        break;
    case 18:
        func_001825A8(1);
        menu->unk110 = 1;
        menu->state = 19;
    case 19:
        func_001827B8();
        if (func_00182600()) {
            menu->state = 20;
        }
        break;
    case 20:
        menu->unk110 = 0;
        fade_start(1, 8, 0);
        menu->state = 1;
        break;
    case 24:
        func_0032EC38();
        menu->state = 25;
    case 25:
        func_002F8098(0);
        switch (func_0032ECF8()) {
        case 0:
            break;
        case 1:
            menu->state = 26;
            break;
        case 2:
            menu->state = 1;
            break;
        }
        break;
    case 26:
        fade_start(0, 8, 0);
        menu->state = 27;
    case 27:
        func_002F8098(0);
        func_003332F0(0.75f, 0.9f, 3, 40);
        if (func_001C9F90() == 2) {
            for (i = 0; i < 5; i++) {
                func_001945A0(D_004D6AC0[i]);
            }
            menu->state = 6;
        }
        break;
    case 7:
    case 8:
    case 9:
        menu->state = 6;
        break;
    case 6:
        func_002F9218(3);
        break;
    }
}
