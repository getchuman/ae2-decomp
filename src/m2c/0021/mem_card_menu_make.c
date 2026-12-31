#include "common.h"
#include "m2c_macros.h"

void func_0021D830(void);
s32 window_exists(s32);
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_00515830[];
extern s128 D_00515840[];
extern s128 D_00515850[];
extern s128 D_00515860[];
extern M2C_UNK D_00555710[];

void mem_card_menu_make(s32 arg0, s32 arg1, s32 arg2) {
    func_0021D830();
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
