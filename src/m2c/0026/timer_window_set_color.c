#include "common.h"
#include "handle.h"

s32 window_exists(s32);
s32 WinGetLocalMem(s32);
s128 sprite_window_set_color(s32, s128);

void timer_window_set_color(Handle handle, s128 arg1) {
    s32 var_s0;
    s32 var_s1;

    var_s1 = 0x1F;
    var_s0 = WinGetLocalMem((s32) &handle) + 0x20;
    do {
        if (window_exists(var_s0) != 0) {
            sprite_window_set_color(var_s0, arg1);
        }
        var_s1 -= 1;
        var_s0 += 0x10;
    } while (var_s1 >= 0);
}
