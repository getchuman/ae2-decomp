#include "common.h"
#include "handle.h"

void func_00192C58(s128);
void func_001B5A78(s32);
s32 func_00249FA0(s32, s32, s32, s32);
HandleWide WinAllocLocalMem(s32, s32);
s32 WinGetLocalMem(s32);
s32 func_0024B140(s32, s32, s128, s32, s32);
s32 WinProcDef(s32, s128, s32, s128);
void func_00265A88(s32);
void func_00266538(s32);
void func_00266698(s32);
void func_00268B28(s32);
extern s32 D_004CB900[];
extern s32 D_0051D040[];
extern s32 D_0051D260[];
extern s128 D_0051D270[];

void WinProcGameOver(HandleWide a, s128 arg1, s32 arg2, s128 arg3) {
    switch (func_0024B140((s32) &a, (s32) D_004CB900, arg1, arg2, 3)) {
    case 2: {
        HandleWide h = WinAllocLocalMem((s32) &a, 0x2F0);
        func_00266538(func_00249FA0((s32) &h, (s32) D_0051D040, 0x5B5, (s32) D_0051D260));
        break;
    }
    case 0:
        func_00268B28(WinGetLocalMem((s32) &a));
        break;
    case 1:
        func_00266698(WinGetLocalMem((s32) &a));
        func_00192C58(D_0051D270[0]);
        func_001B5A78(0x8006E);
        func_00265A88(0x1F);
        break;
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
