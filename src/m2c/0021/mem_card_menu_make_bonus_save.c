#include "common.h"
#include "m2c_macros.h"

void func_0021D830(void);
s32 window_exists(s32);
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_00515810[];
extern s128 D_00515820[];
extern M2C_UNK D_00555710[];

void mem_card_menu_make_bonus_save(void) {
    func_0021D830();
    window_exists((s32) (void *)D_00555710);
    WinPostMsg((s32) (void *)D_00555710, D_00515810[0], 6, 0);
    WinPostMsg((s32) (void *)D_00555710, D_00515820[0], 6, 0);
}
