#include "common.h"

s32 window_is_none(s128);
s32 WinPostMsg(void *, s128, s32, s128);

extern s128 D_0048CC70[];
extern s128 D_0051A210[];

void mecha_info_send_get_u(s128 arg0) {
    union { s128 v; f32 f[4]; } value;

    /* Matching device: retain the stack copy alongside the live argument. */
    value.v = arg0;
    if (!window_is_none(D_0048CC70[0])) {
        WinPostMsg(D_0048CC70, D_0051A210[0], 6, arg0);
    }
}
