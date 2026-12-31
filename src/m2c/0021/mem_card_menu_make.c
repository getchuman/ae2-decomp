#include "common.h"
#include "version.h"
#include "handle.h"
#include "m2c_macros.h"

void func_0021D830(void);
s32 window_exists(s32);
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_00515830[];
extern s128 D_00515840[];
extern s128 D_00515850[];
extern s128 D_00515860[];
extern M2C_UNK D_00555710[];
#ifdef VERSION_SCPS_15025
void WinCreate(s32, s32, s128, s128);
s32 WinProcMemCardMenu();
void WinSetRegularDrawKick(s32, s32, s128);
void WinSetGroupName(s32, s128);
extern s128 D_00515800;
extern u16 D_005352F6;
extern Handle D_005157E0[];
extern Handle D_005157F0[];
#endif

void mem_card_menu_make(s32 arg0, s32 arg1, s32 arg2) {
#ifdef VERSION_SCPS_15025
    /* As func_0021D830, which the Japanese game does not have on its own. */
    if (D_005352F6 == 0) {
        HandleBits x, y;

        x.h = D_005157E0[0];
        y.h = D_005157F0[0];

        WinCreate((s32) (void *)D_00555710, (s32) WinProcMemCardMenu, x.v, y.v);
        WinSetRegularDrawKick((s32) (void *)D_00555710, 0, 0);
        WinSetGroupName((s32) (void *)D_00555710, D_00515800);
        D_005352F6 = 1;
    }
#else
    func_0021D830();
#endif
    window_exists((s32) (void *)D_00555710);
    WinPostMsg((s32) (void *)D_00555710, D_00515830[0], 6, 0);
    if (arg0 == 1) {
        WinPostMsg((s32) (void *)D_00555710, D_00515840[0], 6, 0);
    }
    if (arg1 == 1) {
        WinPostMsg((s32) (void *)D_00555710, D_00515850[0], 6, 0);
    }
    if (arg2 == 1) {
        WinPostMsg((s32) (void *)D_00555710, D_00515860[0], 6, 0);
    }
}
