#include "common.h"
#include "m2c_macros.h"
#include "handle.h"

s32 func_00249FA0(s32, s32, s32, s32);
HandleWide WinAllocLocalMem(s32, s32);
HandleWide func_0024A150(void);
s32 WinGetLocalMem(s32);
s32 func_0024B140(s32, s32, s128, s32, s32);
void WinProcDef(s32, s128, s32, s128);
void func_00223480(s32, ...);
void func_00221A20(s32, s32);
extern s8 D_003B2174[];
extern s32 D_003EEC70[];
extern s32 D_00514478[];
extern s32 D_005164F0[];
extern s32 D_00516500[];
extern s32 D_00535318;
void func_00220198(s32, s32);
void func_00220F18(s32);

void WinProcMemSeq_m_card(HandleWide a, s128 arg1, s32 arg2, s128 arg3) {

    s32 kind = func_0024B140((s32) &a, (s32) D_003EEC70, arg1, arg2, 3);

    switch (kind) {
    case 2: {
        s32 n;
        HandleWide h;
        h = WinAllocLocalMem((s32) &a, 0x50);
        n = func_00249FA0((s32) &h, (s32) D_00514478, 0x1E7A, (s32) D_005164F0);
        func_00221A20(n, 0x50);
        M2C_FIELD(n, s32 *, 0) = 0;
        M2C_FIELD(n, u32 *, 0x10) = 0;
        h = func_0024A150();
        M2C_FIELD(n, HandleWide *, 0x20) = M2C_FIELD(n, HandleWide *, 0x30) = M2C_FIELD(n, HandleWide *, 0x40) = h;
        func_00220198(n, 100);
        D_00535318++;
        break;
    }
    case 0: {
        s32 n;
        n = WinGetLocalMem((s32) &a);
        M2C_FIELD(n, s32 *, 0)++;
        M2C_FIELD(n, u32 *, 8)++;
        func_00220F18(n);
        func_00223480((s32) D_00516500, M2C_FIELD(n, s32 *, 0));
        break;
    }
    case 1:
        D_003B2174[0] = 0;
        D_00535318--;
        WinProcDef((s32) &a, arg1, arg2, arg3);
        return;
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
