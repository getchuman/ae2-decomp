#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"
#include "version.h"

s32 win_memory_checked(s32, s32, s32, s32);
HandleWide WinAllocLocalMem(s32, s32);
s32 WinGetLocalMem(s32);
s32 win_message_id(s32, s32, s128, s32, s32);
void WinProcDef(s32, s128, s32, s128);
void memory_clear(s32, s32);
extern s32 D_0048C260[];
extern s32 D_00519480[];
extern s32 D_00535528[];
void font_style_create(s32);
void font_style_update(s32);
void font_style_destroy(s32);
void CFontStyle_OnOpen(s32);
void font_style_front_dlg_killed(s32);
void font_style_mes_update(s32);

void WinProcFontStyle(HandleWide a, s128 arg1, s32 arg2, s128 arg3) {
    HandleWide h;
    s32 n;

    switch (win_message_id((s32) &a, (s32) D_0048C260, arg1, arg2, 6)) {
    case 2:
        h = WinAllocLocalMem((s32) &a, 0x1100);
        n = win_memory_checked((s32) &h, (s32) D_00535528, EUROPE(0xD21, 0xD20), (s32) D_00519480);
        memory_clear(n, 0x1100);
        M2C_FIELD(n, HandleWide *, 0) = a;
        font_style_create(n);
        break;
    case 0:
        font_style_update(WinGetLocalMem((s32) &a));
        break;
    case 1:
        font_style_destroy(WinGetLocalMem((s32) &a));
        break;
    case 3:
        CFontStyle_OnOpen(WinGetLocalMem((s32) &a));
        break;
    case 4:
        font_style_front_dlg_killed(WinGetLocalMem((s32) &a));
        break;
    case 5:
        font_style_mes_update(WinGetLocalMem((s32) &a));
        break;
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
