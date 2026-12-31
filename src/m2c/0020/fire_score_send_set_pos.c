#include "common.h"
#include "handle.h"

s32 window_exists();
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_00513760[];

void fire_score_send_set_pos(Handle handle, s128 arg1) {
    if (window_exists((s32) &handle) == 1) {
        WinPostMsg((s32) &handle, D_00513760[0], 6, arg1);
    }
}
