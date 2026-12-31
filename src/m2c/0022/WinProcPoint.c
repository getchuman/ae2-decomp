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
extern s32 D_003F05A0[];
extern s32 D_005172C8[];
extern s32 D_00517750[];
void point_create(s32, s32);
void point_update(s32);
void point_message7(s32);
void point_destroy(s32);

void WinProcPoint(HandleWide a, s128 arg1, s32 arg2, s128 arg3) {

    switch (win_message_id((s32) &a, (s32) D_003F05A0, arg1, arg2, 7)) {
    case 2: {
        HandleWide h;
        h = WinAllocLocalMem((s32) &a, BY_VERSION(0x3770, 0xC30));
        point_create(win_memory_checked((s32) &h, (s32) D_005172C8, EUROPE(BY_VERSION(0x1006, 0xEC9), 0x100C), (s32) D_00517750), (s32) &a);
        break;
    }
    case 0: {
        s32 n;
        n = WinGetLocalMem((s32) &a);
        M2C_FIELD(n, s32 *, 0x10)++;
        point_update(n);
        break;
    }
    case 6:
        point_message7(WinGetLocalMem((s32) &a));
        break;
    case 4:
        M2C_FIELD(WinGetLocalMem((s32) &a), s128 *, 0x40) = arg3;
        break;
    case 5: {
        VecUnion v;
        s32 t;
        s32 n;
        n = WinGetLocalMem((s32) &a);
        v.v = arg3;
        M2C_FIELD(n, s16 *, 0x70) = (t = v.w[0]);
        break;
    }
    case 3: {
        s32 n;
        n = WinGetLocalMem((s32) &a);
        M2C_FIELD(n, s128 *, 0x20) = arg3;
        M2C_FIELD(n, f32 *, 0x2C) = 1.0f;
        break;
    }
    case 1:
        point_destroy(WinGetLocalMem((s32) &a));
        WinProcDef((s32) &a, arg1, arg2, arg3);
        return;
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
