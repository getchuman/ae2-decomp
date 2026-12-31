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
void debug_printf(s32, ...);
extern s32 D_0048D690[];
extern s32 D_0051B9F0[];
extern s32 D_0051BA00[];
extern s32 D_0051BA10[];
void editor_create(s32);
void editor_update(s32);
void editor_destroy(s32);

void WinProcEditor(HandleWide a, s128 arg1, s32 arg2, s128 arg3) {

    switch (win_message_id((s32) &a, (s32) D_0048D690, arg1, arg2, 3)) {
    case 2: {
        HandleWide h;
        s32 n;
        h = WinAllocLocalMem((s32) &a, 0x2620);
        n = win_memory_checked((s32) &h, (s32) D_0051B9F0, BY_VERSION(0x1D75, 0x1D81), (s32) D_0051BA00);
        M2C_FIELD(n, s32 *, 0) = 0;
        editor_create(n);
        break;
    }
    case 0: {
        s32 n;
        n = WinGetLocalMem((s32) &a);
        M2C_FIELD(n, s32 *, 0)++;
        editor_update(n);
        debug_printf((s32) D_0051BA10, M2C_FIELD(n, s32 *, 0));
        break;
    }
    case 1:
        editor_destroy(WinGetLocalMem((s32) &a));
        break;
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
