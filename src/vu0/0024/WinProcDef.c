#include "common.h"
#include "version.h"
#include "float_minmax.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"

/* The names are guesses. */
typedef struct {
    s32 square, circle, triangle, cross;
    s32 left, right, up, down;
    s32 no_left, no_right, no_up, no_down;
    s32 l1, r1, no_l1, no_r1;
    s32 l2, r2, no_l2, no_r2;
} Times;

typedef struct Window {
    void (*draw)(struct Window *);
    u8 pad4[0x3C];
    s32 time;
    f32 seconds;
#ifdef VERSION_SCPS_15025
    u8 pad48[0xD8];
    f32 unk130;
    u8 pad124[4];
    s32 image;
    u8 pad12C[2];
    u16 is_shown;
    u8 pad130[4];
    s32 is_edited;
    u8 pad138[8];
#else
    u8 pad48[0xB8];
    s128 unk100;
    u8 pad110[0x20];
    f32 unk130;
    u8 pad134[4];
    s32 image;
    u8 pad13C;
    u8 is_shown;
    u8 is_edited;
    u8 pad13F[0x11];
#endif
    Handle unk150;
    s128 name;
} Window;

s32 strlen(const char *);
void CWin_ReadDVT(Window *);
s128 WinGetMargin(Handle);
s128 WinGetPos(Handle);
s128 WinGetPosView(Handle);
s128 WinGetSize(Handle);
s128 WinGetSizeView(Handle);
void WinSetMargin(Handle *, s128);
void WinSetPos(Handle *, s128);
void WinSetSize(Handle *, s128);
Times *pad_data(s32);
s32 window_exists(Handle *);
Window *win_memory_checked(Handle *, void *, s32, void *);
void func_0024AF68(Window *);
s32 win_message_id(Handle *, void *, s128, s32, s32);
s32 win_post(Handle *, s128, s128);
void sprite_window_kill(Handle);
s32 texture_find_text(s128 *);
extern u8 D_0048D0A0[], D_0051AA40[], D_005355F0[];
extern VecUnion D_0051AA50[];

/* A button that has just been pressed, or that is held for a while */
#define is_moved(button) (pad_data(0)->button == 1 || pad_data(0)->button >= 10)

/* The four buttons move a value of a window. */
static inline void move(VecUnion *at, f32 step) {
    if (is_moved(square)) {
        at->f[0] -= step;
    }
    if (is_moved(circle)) {
        at->f[0] += step;
    }
    if (is_moved(triangle)) {
        at->f[1] -= step;
    }
    if (is_moved(cross)) {
        at->f[1] += step;
    }
}

/*
 * What every window does with a message that its own function does not handle. In a window that is being edited the four
 * buttons move it; with L1 held they change its size and with R1 held its margin.
 */
s32 WinProcDef(Handle handle, s128 message, s32 kind, s128 value) {
    VecUnion place, size, margin, a, b, c;
    Window *window = win_memory_checked(&handle, D_005355F0, BY_VERSION(0x465, 0x42E), D_0051AA40);

    switch (win_message_id(&handle, D_0048D0A0, message, kind, BY_VERSION(8, 7))) {
    case 2:
        window->draw = func_0024AF68;
        break;
    case 0: {
        window->time++;
        window->seconds += 1.0f;
        if (window->is_edited == 1 && window->time >= 6) {
            if (pad_data(0)->l1 == 0 && pad_data(0)->r1 == 0) {
                place.v = WinGetPosView(handle);
                move(&place, 0.01f);
                WinSetPos(&handle, place.v);
            }
            size.v = WinGetSizeView(handle);
            move(&size, 0.01f);
            size.f[0] = float_clamp(size.f[0], 0.01f, 2.0f);
            size.f[1] = float_clamp(size.f[1], 0.01f, 2.0f);
            if (pad_data(0)->l1 > 0) {
                WinSetSize(&handle, size.v);
            }
            margin.v = WinGetMargin(handle);
            move(&margin, 0.005f);
            margin.f[0] = float_clamp(margin.f[0], 0.01f, 2.0f);
            margin.f[1] = float_clamp(margin.f[1], 0.01f, 2.0f);
            if (pad_data(0)->r1 > 0) {
                WinSetMargin(&handle, margin.v);
            }
            c.v = WinGetMargin(handle);
            a.v = b.v = WinGetPosView(handle);
            b.f[0] = float_clamp(b.f[0], 0.07f, 1.0f);
            b.f[1] = float_clamp(b.f[1], 0.07f, 1.0f);
            pad_data(0);
        }
#ifdef VERSION_SCPS_15025
        if (window->is_shown == 1) {
            window->draw(window);
        }
        CWin_ReadDVT(window);
#else
        if (pad_data(0)->r2 == 1 && window->is_shown == 1) {
            c.v = WinGetPosView(handle);
            b.v = WinGetSizeView(handle);
            a.v = WinGetMargin(handle);
        }
        CWin_ReadDVT(window);
        if (window->is_shown == 1) {
            window->draw(window);
        }
#endif
        break;
    }
    case 3:
        window->unk130 = 1.0f;
        break;
    case 4:
        window->unk130 = 0.0f;
        break;
    case 1:
        if (window_exists(&window->unk150) == 1) {
            sprite_window_kill(window->unk150);
        }
        break;
    case 6: {
        c.v = value;
        strlen((char *) &c);
        window->image = texture_find_text(&c.v);
        window->name = c.v;
        break;
    }
#ifndef VERSION_SCPS_15025
    case 7:
        window->unk100 = value;
        break;
#endif
    case 5: {
        b.v = WinGetSize(handle);
        b.f[0] *= D_003B20A0.width_ratio;
        WinSetSize(&handle, b.v);
        a.v = WinGetPos(handle);
        a.f[0] = 0.5f - b.f[0] * 0.5f;
        win_post(&handle, D_0051AA50[0].v, (s128) 0);
        WinSetPos(&handle, a.v);
        break;
    }
    default:
        return 0;
    }
    return 0;
}
