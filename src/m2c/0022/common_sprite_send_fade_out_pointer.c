#include "common.h"
#include "handle.h"

s32 window_exists();
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_005182A0[];

void common_sprite_send_fade_out_pointer(Handle handle) {
    if (window_exists((s32) &handle) == 1) {
        WinPostMsg((s32) &handle, D_005182A0[0], 6, 0);
    }
}
