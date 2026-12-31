#include "common.h"
#include "handle.h"

s32 window_exists();
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_00517790[];

void point_send_set_pos(Handle handle, s128 arg1) {
    window_exists((s32) &handle);
    WinPostMsg((s32) &handle, D_00517790[0], 6, arg1);
}
