#include "common.h"
#include "handle.h"

s32 WinPostMsg(void *, s128, s32, s128);
extern s128 D_0051A5F0[];

void query_send_set_rect(Handle handle, s128 arg1) {
    WinPostMsg((s32) &handle, D_0051A5F0[0], 6, arg1);
}
