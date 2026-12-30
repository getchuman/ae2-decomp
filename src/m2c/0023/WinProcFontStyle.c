#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"

s32 func_00249FA0(s32, s32, s32, s32);
HandleWide WinAllocLocalMem(s32, s32);
s32 WinGetLocalMem(s32);
s32 func_0024B140(s32, s32, s128, s32, s32);
void WinProcDef(s32, s128, s32, s128);
void func_00221A20(s32, s32);
extern s32 D_0048C260[];
extern s32 D_00519480[];
extern s32 D_00535528[];
void func_0023A980(s32);
void func_0023AA70(s32);
void func_0023AA58(s32);
void CFontStyle_OnOpen(s32);
void func_0023AB50(s32);
void func_0023ABD8(s32);

void WinProcFontStyle(HandleWide a, s128 arg1, s32 arg2, s128 arg3) {
    HandleWide h;
    s32 n;

    switch (func_0024B140((s32) &a, (s32) D_0048C260, arg1, arg2, 6)) {
    case 2:
        h = WinAllocLocalMem((s32) &a, 0x1100);
        n = func_00249FA0((s32) &h, (s32) D_00535528, 0xD21, (s32) D_00519480);
        func_00221A20(n, 0x1100);
        M2C_FIELD(n, HandleWide *, 0) = a;
        func_0023A980(n);
        break;
    case 0:
        func_0023AA70(WinGetLocalMem((s32) &a));
        break;
    case 1:
        func_0023AA58(WinGetLocalMem((s32) &a));
        break;
    case 3:
        CFontStyle_OnOpen(WinGetLocalMem((s32) &a));
        break;
    case 4:
        func_0023AB50(WinGetLocalMem((s32) &a));
        break;
    case 5:
        func_0023ABD8(WinGetLocalMem((s32) &a));
        break;
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
