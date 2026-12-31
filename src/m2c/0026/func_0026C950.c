#include "common.h"
#include "handle.h"

s32 window_exists(s32);
s32 WinGetLocalMem(s32);
void func_0026A5B0(s32, s128, s32);

void func_0026C950(Handle handle, s128 arg1) {
    s32 var_s0;
    s32 var_s1;

    var_s1 = 0x1F;
    var_s0 = WinGetLocalMem((s32) &handle) + 0x20;
    do {
        if (window_exists(var_s0) != 0) {
            func_0026A5B0(var_s0, arg1, 2);
        }
        var_s1 -= 1;
        var_s0 += 0x10;
    } while (var_s1 >= 0);
}
