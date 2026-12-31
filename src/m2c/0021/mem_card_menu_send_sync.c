#include "common.h"
#include "m2c_macros.h"

s32 window_exists(s32);
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_00515880[];
extern M2C_UNK D_00555710[];

s32 mem_card_menu_send_sync(void) {
    if (window_exists((s32) (void *)D_00555710) == 1) {
        return WinPostMsg((s32) (void *)D_00555710, D_00515880[0], 6, 0);
    }
    return 0;
}
