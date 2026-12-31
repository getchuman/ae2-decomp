#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"
#include "version.h"

s32 win_memory_checked(s32, s32, s32, s32);
s32 window_exists(s32);
extern s32 D_0051AAD0[];
extern s32 D_0051AAE0[];
extern s32 D_005355F0[];
s128 WinGetPos(Handle);
void sprite_window_set_place(s32, s128);
void sprite_window_set_color(s32, s128);
void func_0026AA20(s32, s128);
void func_0026A8B0(s32, s128);
void WinChkValid(Handle);
Handle sprite_window_make(s32, s32, s32, s32, s32);
void func_0026B508(s32);

Handle WinAllocSpBMP(Handle a) {
    s32 n = win_memory_checked((s32) &a, (s32) D_005355F0, BY_VERSION(0x566, 0x515), (s32) D_0051AAD0);
    s32 p = n + BY_VERSION(0x150, 0x140);
    window_exists(p);
    WinChkValid(a);
    M2C_FIELD(n, Handle *, BY_VERSION(0x150, 0x140)) = sprite_window_make((s32) D_0051AAE0, 0, 0, 0x60, 0x80);
    sprite_window_set_place(p, WinGetPos(a));
    sprite_window_set_color(p, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
    func_0026AA20(p, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    func_0026B508(p);
    func_0026A8B0(p, vec_set(0.02f, 0.02f, 0.0f, 0.0f));
    return M2C_FIELD(n, Handle *, BY_VERSION(0x150, 0x140));
}
