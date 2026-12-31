#include "common.h"
#include "handle.h"

s32 window_exists();
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_0051D710[];

void cnt_down_send_req_kill(Handle handle) {
    window_exists((s32) &handle);
    WinPostMsg((s32) &handle, D_0051D710[0], 6, 0);
}
