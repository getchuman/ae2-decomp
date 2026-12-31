#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    VecUnion unk0;
    s32 time;
    f32 seconds;
    s32 mode;
    s32 mode_time;
    s32 unk20;
    f32 unk24;
    u8 pad28[8];
    VecUnion unk30;
    VecUnion unk40;
    Handle unk50;
    Handle unk60;
    Handle unk70;
    Handle unk80;
    Handle unk90;
    Handle unkA0;
    Handle unkB0;
    Handle unkC0;
    s32 unkD0;
    s32 unkD4;
    u8 padD8[8];
    Handle marks[5];
    s16 unk130[5];
    u8 pad13A[2];
    f32 unk13C;
    f32 unk140;
    s32 unk144;
    s32 unk148;
    s32 unk14C;
    s32 text_time;
    u8 pad154[0xC];
    Handle unk160;
    Handle unk170;
    Handle unk180;
    Handle unk190;
    Handle unk1A0;
    Handle unk1B0;
    s32 unk1C0;
    u16 is_shown;
    s32 unk1C8;
    f32 unk1CC;
    f32 unk1D0;
    f32 unk1D4;
    f32 unk1D8;
    Handle windows[5];
    s32 unk230;
} State;

typedef struct {
    u8 pad0[0x40];
    s32 number;
} Entry;

typedef struct {
    u8 pad0[0x60];
    s32 unk60;
    s32 unk64;
} Times;

Handle WinAllocLocalMem(Handle, s32);
State *WinGetLocalMem(Handle);
s32 WinKill(Handle);
s32 WinPostMsg(Handle *, s128, s32, s128);
s32 WinProcDef(Handle *, s128, s32, s128);
void WinSetGroupName(Handle *, s128);
Entry *monkey_settings_find(s32, s128);
s32 mode_current(void);
s32 monkey_profiles(void);
void memory_clear(void *, s32);
void debug_printf(const char *, ...);
Times *pad_data(s32);
void window_close(Handle *);
void func_00245860(State *);
void func_00245B50(State *, s32, s128);
void func_00245BD0(State *);
void func_00246628(s32);
void mecha_info_send_get_u_close(void);
void mecha_info_send_close(s32);
s32 window_exists(Handle *);
State *win_memory_checked(Handle, void *, s32, void *);
Handle window_none(void);
s32 win_message_id(Handle *, void *, s128, s32, s32);
Handle sprite_window_make(void *, u16, u16, u16, u16);
void sprite_window_kill(Handle);
void sprite_window_set_place(Handle, s128);
void func_0026B578(Handle *, s128);
s32 sprintf(char *, const char *, ...);
extern s32 D_003B20E4[], D_003B2118[];
extern u8 D_0048CA70[], D_00519DA0[], D_00519E20[], D_00519F38[], D_0051A0A0[], D_0051A0D0[];
extern VecUnion D_0051A090[], D_0051A0C0[], D_0051A0E0[];
extern const char D_0051A0F0[], D_0051A100[], D_0051A110[], D_0051A120[];

static inline void close(Handle *handle) {
    if (window_exists(handle)) {
        sprite_window_kill(*handle);
    }
}

static inline void kill(Handle *handle) {
    if (window_exists(handle)) {
        WinKill(*handle);
    }
}

static inline void hide_text(State *state) {
    state->text_time = 0;
    mecha_info_send_get_u_close();
}

/* The window with the information about a gadget. */
s32 WinProcMechaInfo(Handle window, s128 message, s32 kind, s128 value) {
    switch (win_message_id(&window, D_0048CA70, message, kind, 0x10)) {
    case 2: {
        State *state;
        Handle *next;
        s32 i, k;

        WinSetGroupName(&window, D_0051A090[0].v);
        state = win_memory_checked(WinAllocLocalMem(window, 0x240), D_00519E20, EUROPE(BY_VERSION(0x1062, 0x1013), 0x104D), D_0051A0A0);
        memory_clear(state, 0x240);
        state->unk0.v = D_0051A0C0[0].v;
        state->seconds = 0.0f;
        state->unk24 = 0.74f;
        state->time = 0;
        state->unk148 = 0;
        state->unk20 = 0;
        state->unk14C = 0;
        state->unk30.v = state->unk40.v = vec_set(0.845f, 0.17f, 0.035f, 0.0f);
        state->unk1C0 = 0;
        state->unk230 = D_003B20E4[0];
        state->unk60 = sprite_window_make(D_0051A0D0, 0, 0, 0x18, 0x18);
        state->unk80 = sprite_window_make(D_0051A0D0, 0x18, 0, 0x18, 0x18);
        state->unk70 = sprite_window_make(D_0051A0D0, 0x48, 0, 0x18, 0x18);
        state->unk50 = sprite_window_make(D_0051A0D0, 0x30, 0, 0x18, 0x18);
        state->unkA0 = sprite_window_make(D_00519DA0, 0x180, 0x70, 0x20, 0x20);
        state->unkC0 = sprite_window_make(D_00519DA0, 0x180, 0x70, 0x20, 0x20);
        state->unkB0 = sprite_window_make(D_00519DA0, 0x180, 0x70, 0x20, 0x20);
        state->unk90 = sprite_window_make(D_00519DA0, 0x180, 0x70, 0x20, 0x20);
        for (i = 0; i < 5; i++) {
            Handle made = sprite_window_make(D_00519F38, 0, 0, 0x40, 0x40);

            state->marks[i] = made;
            sprite_window_set_place(state->marks[i], vec_set(-0.3f, -0.3f, 0.0f, 0.0f));
            func_0026B578(&state->marks[i], vec_set(0.6f, 0.6f, 0.0f, 0.0f));
            state->unk130[i] = 0;
            WinPostMsg(&state->marks[i], D_0051A0E0[0].v, 6, (s128) 0);
        }
        state->unkD0 = 0x64;
        state->unkD4 = 0;
        state->unk13C = state->unk140 = 1.0f;
        state->text_time = 0;
        state->is_shown = 1;
        state->unk1C8 = 0;
        state->unk1CC = state->unk1D0 = state->unk1D4 = state->unk1D8 = 1.0f;
        next = state->windows;
        for (k = 4; k >= 0; k--) {
            Handle made = window_none();

            *next++ = made;
        }
        return WinProcDef(&window, message, kind, value);
    }
    case 15:
        WinGetLocalMem(window)->unk230 = D_003B20E4[0];
        return WinProcDef(&window, message, kind, value);
    case 12:
        WinGetLocalMem(window)->is_shown = 1;
        break;
    case 13: {
        State *state = WinGetLocalMem(window);
        s32 i;

        state->is_shown = 0;
        for (i = 0; i < 5; i++) {
            kill(&state->windows[i]);
        }
        break;
    }
    case 11:
        WinGetLocalMem(window)->unk144 = 0;
        return WinProcDef(&window, message, kind, value);
    case 6:
        WinGetLocalMem(window)->unk144 = 2;
        return WinProcDef(&window, message, kind, value);
    case 14:
        WinGetLocalMem(window)->unk1C8 = 0;
        return WinProcDef(&window, message, kind, value);
    case 7:
        WinGetLocalMem(window)->unk144 = 1;
        return WinProcDef(&window, message, kind, value);
    case 8: {
        State *state = WinGetLocalMem(window);
        Entry *entry;

        if (state->text_time != 0) {
            hide_text(state);
        }
        state->text_time = 300;
        entry = monkey_settings_find(monkey_profiles(), value);
        if (entry != 0 && entry->number >= 0) {
            VecUnion name, note, attr;

            name.v = note.v = attr.v = (s128) 0;
            sprintf((char *) &name, D_0051A0F0, entry->number);
            sprintf((char *) &note, D_0051A100, entry->number);
            sprintf((char *) &attr, D_0051A110, entry->number);
        }
        break;
    }
    case 9: {
        State *state = WinGetLocalMem(window);

        if (window_exists(&state->unk160)) {
            window_close(&state->unk160);
        }
        close(&state->unk170);
        close(&state->unk180);
        close(&state->unk190);
        close(&state->unk1A0);
        close(&state->unk1B0);
        break;
    }
    case 0: {
        State *state = WinGetLocalMem(window);

        state->time++;
        state->seconds += 1.0f;
        if (state->unk1C0 > 0) {
            state->unk1C0--;
        }
        debug_printf(D_0051A120, state->is_shown);
        func_00245860(state);
        if (state->text_time > 0) {
            func_00245BD0(state);
            if (--state->text_time <= 0) {
                hide_text(state);
            }
            if (pad_data(0)->unk60 > 0 || pad_data(0)->unk64 > 0) {
                hide_text(state);
            }
        }
        if (mode_current() != 3) {
            mecha_info_send_close(1);
        }
        break;
    }
    case 3: {
        State *state = WinGetLocalMem(window);

        func_00246628(D_003B2118[0] != 0x1E);
        func_00245B50(state, 1, (s128) 0);
        return WinProcDef(&window, message, kind, value);
    }
    case 4: {
        State *state = WinGetLocalMem(window);

        func_00245B50(state, 0, value);
        if (state->text_time != 0) {
            hide_text(state);
        }
        return WinProcDef(&window, message, kind, value);
    }
    }
    return WinProcDef(&window, message, kind, value);
}
