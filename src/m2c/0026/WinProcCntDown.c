#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"
#include "game.h"
#include "version.h"

s32 win_memory_checked(s32, s32, s32, s32);
HandleWide WinAllocLocalMem(s32, s32);
s32 WinGetLocalMem(s32);
s32 win_message_id(s32, s32, s128, s32, s32);
void WinProcDef(s32, s128, s32, s128);
void debug_printf(s32, ...);
void memory_clear(s32, s32);
extern s32 D_004CBA70[];
extern s32 D_0051D640[];
extern s32 D_0051D6C0[];
extern s32 D_0051D6D0[];
void cnt_down_create(s32);
void func_0026CFF0(s32);
void func_0026D1B8(s32, s32);
void func_0026CF28(s32);
void cnt_down_destroy(s32);

void WinProcCntDown(HandleWide a, s128 arg1, s32 arg2, s128 arg3) {
    HandleWide h;
    s32 n;

    switch (win_message_id((s32) &a, (s32) D_004CBA70, arg1, arg2, 4)) {
    case 3:
        h = WinAllocLocalMem((s32) &a, 0x70);
        n = win_memory_checked((s32) &h, (s32) D_0051D640, BY_VERSION(0x334, 0x32C), (s32) D_0051D6C0);
        memory_clear(n, 0x70);
        cnt_down_create(n);
        break;
    case 0:
        n = WinGetLocalMem((s32) &a);
        if (D_003B20A0.unk60 == 0) {
            M2C_FIELD(n, s32 *, 0)++;
            if (M2C_FIELD(n, s32 *, 8) == 0) {
                func_0026CFF0(n);
            } else {
                func_0026D1B8(n, (s32) &a);
            }
            debug_printf((s32) D_0051D6D0, M2C_FIELD(n, s32 *, 0));
        }
        func_0026CF28(n);
        break;
    case 1:
        M2C_FIELD(WinGetLocalMem((s32) &a), s32 *, 8) = 1;
        break;
    case 2:
        cnt_down_destroy(WinGetLocalMem((s32) &a));
        break;
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
