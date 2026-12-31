#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "version.h"

Handle mes_make(s128, s128, s128);
void func_00238900(Handle, s128, s32);
void mes_read_dvt(Handle, s128);
void func_00238E18(Handle, f32);
s32 WinPostMsg(Handle *, s128, s32, s128);
s32 win_post(Handle, s128, s128);
void delay_make(Handle, s128, s32, s128, s32);
void WinSetPos(Handle *, s128);
void WinSetSize(Handle *, s128);
void WinSetMargin(Handle *, s128);

extern s128 D_005255A0;
extern s128 D_005255B0;
extern s128 D_005255C0;
extern s128 D_005255D0;

/* Makes a window for a text. */
Handle func_0032D8B0(s128 name) {
    Handle window = mes_make(name, vec_set(0.20703125f, (274.0f / SCREEN_HEIGHT), 0.0f, 0.0f), vec_set(0.78515625f, (168.0f / SCREEN_HEIGHT), 0.0f, 0.0f));

    WinSetPos(&window, vec_set(0.007031f, 0.521607f, 0.0f, 0.0f));
    WinSetSize(&window, vec_set(0.960591f, 0.392767f, 0.0f, 0.0f));
    WinSetMargin(&window, vec_set(0.045f, 0.075f, 0.0f, 0.0f));
    delay_make(window, D_005255A0, 6, 0, 10);
    WinPostMsg(&window, D_005255B0, 6, BY_VERSION(1, 0));
    win_post(window, D_005255C0, 0);
    func_00238E18(window, 1.0f);
    func_00238900(window, vec_set(0.08f, -0.265f, 0.0f, 0.0f), 0);
    mes_read_dvt(window, D_005255D0);
    return window;
}
