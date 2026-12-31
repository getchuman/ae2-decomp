#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "pair64.h"

void WinPostMsg(Pair64 *, s128, s32, s128);
extern s128 D_005177A0[];

void point_send_active_cpoint(Handle c) {
    WinPostMsg(&c, D_005177A0[0], 6, vec_words(1, 0, 0, 0));
}
