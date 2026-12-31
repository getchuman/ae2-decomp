#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"

void WinChkValid(void *);
s128 window_rect(s32);
s128 WinGetMargin(s32);

s128 window_inner_rect(Handle handle) {
    VecUnion sp10;

    WinChkValid((s32) &handle);
    sp10.v = WinGetMargin((s32) &handle);
    return vec_add(window_rect((s32) &handle), vec_set(sp10.f[0], sp10.f[1], -(sp10.f[0] + sp10.f[2]), -(sp10.f[1] + sp10.f[3])));
}
