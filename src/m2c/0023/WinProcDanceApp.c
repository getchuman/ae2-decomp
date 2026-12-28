#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
extern s128 D_00518D50[];
void func_00234E98(s32);
s32 *func_00249FA0(Handle *, s32, s32, s32);
void WinAllocLocalMem(Handle *, Handle *, s32);
s32 *WinGetLocalMem(Handle *);
s32 func_0024B140(Handle *, s32, s128, s32, s32);
s32 WinProcDef(Handle *, s128, s32, s128);
s32 WinKill(Handle *);
extern s32 D_005354D4;
extern M2C_UNK D_004893B0[];
extern M2C_UNK D_00518D60[];
s32 WinProcDanceApp(Handle *arg0, s128 arg1, s32 arg2, s128 arg3) {
    Handle h, p;

    h = *arg0;
    arg0 = &h;
    switch (func_0024B140(&h, (s32) D_004893B0, arg1, arg2, 3)) {
    case 2:
        WinAllocLocalMem(&p, &h, 4);
        *func_00249FA0(&p, (s32) D_00518D50, 0x8C3, (s32) D_00518D60) = 0;
        break;
    case 0: {
        s32 *n = WinGetLocalMem(&h);
        s32 d = D_005354D4;
        (*n)++;
        func_00234E98(d);
        break;
    }
    case 1:
        WinKill(&h);
        break;
    }
    return WinProcDef(arg0, arg1, arg2, arg3);
}
