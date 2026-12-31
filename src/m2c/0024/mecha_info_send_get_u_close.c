#include "common.h"

s32 window_is_none(s128);
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_0048CC70[];
extern s128 D_0051A220[];

void mecha_info_send_get_u_close(void) {
    if (window_is_none(D_0048CC70[0]) == 0) {
        WinPostMsg((s32) (void *)D_0048CC70, D_0051A220[0], 6, 0);
    }
}
