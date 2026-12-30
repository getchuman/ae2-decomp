#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"

void WinChkValid(void *);
s128 func_0024C608(s32);
s128 WinGetMargin(s32);

s128 func_0024C678(Handle handle) {
    VecUnion sp10;

    WinChkValid((s32) &handle);
    sp10.v = WinGetMargin((s32) &handle);
    return vec_add(func_0024C608((s32) &handle), vec_set(sp10.f[0], sp10.f[1], -(sp10.f[0] + sp10.f[2]), -(sp10.f[1] + sp10.f[3])));
}
