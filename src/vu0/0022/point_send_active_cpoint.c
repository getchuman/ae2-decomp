#include "common.h"
#include "version.h"
#include "handle.h"
#include "mmi.h"
#include "pair64.h"

void WinPostMsg(Pair64 *, s128, s32, s128);
extern s128 D_005177A0[];
#ifdef VERSION_SCPS_15025
extern s128 D_JP_004F3800[];
s32 window_exists(Handle *);
void func_0024A410(s128, s32, s128);
#endif

void point_send_active_cpoint(Handle c) {
#ifdef VERSION_SCPS_15025
    window_exists(&c);
    func_0024A410(D_005177A0[0], 6, vec_words(0, 0, 0, 0));
    WinPostMsg(&c, D_JP_004F3800[0], 6, vec_words(1, 0, 0, 0));
#else
    WinPostMsg(&c, D_005177A0[0], 6, vec_words(1, 0, 0, 0));
#endif
}
