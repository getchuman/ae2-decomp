#include "common.h"
#include "version.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    s32 step;
    s32 mode;
    s32 unk8;
    s32 unkC;
    u8 pad10[4];
    s32 unk14;
    s32 unk18;
    u8 pad1C[4];
    Handle unk20;
    u8 pad30[4];
    f32 unk34;
    s32 unk38;
    u8 pad3C[0x3D4];
    Handle buttons[4];
    Handle icons[3];
    s128 color;
    Handle unk490;
    Handle unk4A0;
    u8 pad4B0[0x10];
    Handle unk4C0;
#ifdef VERSION_SCPS_15025
    u8 pad4D0[4];
#else
    Handle unk4D0;
    u8 pad4E0[4];
#endif
    s32 result;
#ifdef VERSION_SCPS_15025
    s16 unk4E8, unk4EA, unk4EE, unk4F0, unk4F2;
    u8 pad4E2[0xE];
#else
    s16 unk4E8, unk4EA, unk4EC, unk4EE, unk4F0, unk4F2;
    u8 pad4F4[0xC];
#endif
    Handle unk500;
    VecUnion unk510;
    s32 unk520;
    u8 pad524[0x24];
    s32 unk548;
} State;

void CMemCardMenu_Regular(State *);
Handle WinAllocLocalMem(Handle, s32);
State *WinGetLocalMem(Handle);
s32 WinPostMsg(Handle *, s128, s32, s128);
s32 WinProcDef(Handle *, s128, s32, s128);
void mem_card_menu_update(State *);
void mem_card_menu_set_state(State *, s32);
void func_00220148(void);
void *func_00224510(u32);
Handle func_0022CC88(s128, s128, s128);
void common_sprite_kill(Handle);
void window_close(Handle *);
s32 window_exists(Handle *);
State *win_memory_checked(Handle, void *, s32, void *);
void window_clear(Handle *);
Handle window_none(void);
s32 win_message_id(Handle *, void *, s128, s32, s32);
void sprite_window_set_color(Handle, s128);
Handle sprite_window_make_picture(void *);
void sprite_window_kill(Handle);
void sprite_window_set_place(Handle, s128);
void func_0026B490(Handle);
void func_0026B508(Handle);
extern u8 D_003EE8D0[], D_00514478[], D_00515768[];
extern VecUnion D_00515780[];
extern s128 D_00515790[], D_005157A0[];

static inline void close(Handle *handle) {
    if (window_exists(handle) == 1) {
        sprite_window_kill(*handle);
    }
}

/*
 * The window of the memory card menu. Messages 6 to 9 set flags, 3 opens the menu, 4 closes it, 5 asks for the result
 * and 0 runs one step.
 */
s32 WinProcMemCardMenu(Handle window, s128 message, s32 kind, s128 value) {
    switch (win_message_id(&window, D_003EE8D0, message, kind, BY_VERSION(10, 9))) {
    case 2: {
        State *state = win_memory_checked(WinAllocLocalMem(window, BY_VERSION(0x550, 0x540)), D_00514478, EUROPE(BY_VERSION(0x168B, 0x1405), 0x163C), D_00515768);

        state->unkC = 0;
        state->unk18 = 0;
        state->unk14 = 0;
        WinPostMsg(&window, D_00515780[0].v, 6, (s128) 0);
        window_clear(&state->unk20);
        state->unk38 = -1;
        state->unk34 = 100.0f;
        state->result = 0;
        window_clear(&state->unk490);
        window_clear(&state->unk4A0);
        window_clear(&state->icons[0]);
        window_clear(&state->icons[1]);
        window_clear(&state->icons[2]);
#ifdef VERSION_SCPS_15025
        state->unk4C0 = window_none();
        state->unk500 = window_none();
#else
        state->unk4C0 = state->unk500 = state->unk4D0 = window_none();
#endif
        state->unk510.v = (s128) 0;
        break;
    }
    case 3: {
        State *state = WinGetLocalMem(window);
        s32 i;

        if (state->step == 0x12C) {
            return WinProcDef(&window, message, kind, value);
        }
        state->step = 0x12C;
        state->result = 1;
        state->color = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        state->unk8 = 0x19E;
        mem_card_menu_set_state(state, 0x199);
        state->unk490 = func_0022CC88(D_00515790[0], D_005157A0[0], vec_set(0.0f, 0.0f, 0.0f, 0.0f));
        window_exists(&state->unk500);
        state->unk500 = window_none();
        state->unk510.v = (s128) 0;
        state->unk520 = 0;
        state->unk548 = 0;
        for (i = 0; i < 3; i++) {
            switch (i) {
            case 0:
                state->icons[i] = sprite_window_make_picture(func_00224510(BY_VERSION(0x6D, 0x6C)));
                break;
            case 1:
                state->icons[i] = sprite_window_make_picture(func_00224510(BY_VERSION(0x6E, 0x6D)));
                break;
            case 2:
                state->icons[i] = sprite_window_make_picture(func_00224510(BY_VERSION(0x6F, 0x6E)));
                break;
            }
            func_0026B490(state->icons[i]);
            func_0026B508(state->icons[i]);
            sprite_window_set_color(state->icons[i], vec_set(128.0f, 128.0f, 128.0f, 0.0f));
            sprite_window_set_place(state->icons[i], vec_set(0.5f, 0.5f, 0.0f, 0.0f));
        }
        state->unk4E8 = 0;
        state->unk4EA = 0;
#ifndef VERSION_SCPS_15025
        state->unk4EC = 0;
#endif
        state->unk4EE = 0;
        state->unk4F0 = 0;
        state->unk4F2 = 0;
        break;
    }
    case 4: {
        State *state = WinGetLocalMem(window);
        s32 i;

        if (state->step == 0x12D) {
            return WinProcDef(&window, message, kind, value);
        }
        func_00220148();
        if (window_exists(&state->unk4C0)) {
            window_close(&state->unk4C0);
        }
        if (window_exists(&state->unk500)) {
            window_close(&state->unk500);
            state->unk510.v = (s128) 0;
        }
        state->step = 0x12D;
        common_sprite_kill(state->unk490);
        for (i = 0; i < 4; i++) {
            close(&state->buttons[i]);
        }
        for (i = 0; i < 3; i++) {
            close(&state->icons[i]);
        }
        break;
    }
    case 6:
        WinGetLocalMem(window)->unk4E8 = 1;
        break;
    case 7:
        WinGetLocalMem(window)->unk4EA = 1;
        break;
#ifndef VERSION_SCPS_15025
    case 9:
        WinGetLocalMem(window)->unk4EC = 1;
        break;
#endif
    case 8: {
        State *state = WinGetLocalMem(window);

        state->unk4EE = 1;
        state->unk4F0 = 1;
        break;
    }
    case 5: {
        State *state = WinGetLocalMem(window);

        if (state->step == 0x12D) {
            return state->result;
        }
        return 0;
    }
    case 0: {
        State *state = WinGetLocalMem(window);

        if (state->step == 0x12C) {
            CMemCardMenu_Regular(state);
            mem_card_menu_update(state);
        }
        return WinProcDef(&window, message, kind, value);
    }
    case 1:
        break;
    }
    return WinProcDef(&window, message, kind, value);
}
