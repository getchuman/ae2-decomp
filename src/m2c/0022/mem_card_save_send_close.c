#include "common.h"

s32 window_is_none(s128);
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_00516720[];
extern s128 D_00555F40[];

void mem_card_save_send_close(void) {
    if (window_is_none(D_00555F40[0]) == 0) {
        WinPostMsg((s32) (void *)D_00555F40, D_00516720[0], 6, 0);
    }
}
