#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"

void WinCreate(s32, s32, s128, s128);
s32 WinProcFontStyle();
void WinSetRegularDrawKick(s32, s32, s128);
void WinSetGroupName(s32, s128);
s32 window_exists(s32);
extern s128 D_005194E0;
extern u16 D_00535560;
extern Handle D_005194C0[];
extern Handle D_005194D0[];
extern Handle D_005C26F0[];

void font_style_init(void) {
    if (D_00535560 == 0) {
        Handle t;
        HandleBits x, y;
        Handle *p;
        s32 one;
        x.h = D_005194C0[0];
    y.h = D_005194D0[0];
    one = 1;
    D_00535560 = one;
    p = D_005C26F0;
        WinCreate((s32) &t, (s32) WinProcFontStyle, x.v, y.v);
        copy_handle(p, &t);
        WinSetRegularDrawKick((s32) &t, 0, 0);
        WinSetGroupName((s32) &t, D_005194E0);
    } else {
        window_exists((s32) D_005C26F0);
    }
}
