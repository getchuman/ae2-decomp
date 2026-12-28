#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 id; s64 index; } H2;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 func_00249FA0(s32, s32, s32, s32);
H2 WinAllocLocalMem(s32, s32);
s32 WinGetLocalMem(s32);
s32 func_0024B140(s32, s32, s128, s32, s32);
void WinProcDef(s32, s128, s32, s128);
void func_00223480(s32, ...);
extern s32 D_0048D690[];
extern s32 D_0051B9F0[];
extern s32 D_0051BA00[];
extern s32 D_0051BA10[];
void func_0025CBF8(s32);
void func_0025CC60(s32);
void func_0025CD18(s32);

void WinProcEditor(H2 a, s128 arg1, s32 arg2, s128 arg3) {

    switch (func_0024B140((s32) &a, (s32) D_0048D690, arg1, arg2, 3)) {
    case 2: {
        H2 h;
        s32 n;
        h = WinAllocLocalMem((s32) &a, 0x2620);
        n = func_00249FA0((s32) &h, (s32) D_0051B9F0, 0x1D75, (s32) D_0051BA00);
        M2C_FIELD(n, s32 *, 0) = 0;
        func_0025CBF8(n);
        break;
    }
    case 0: {
        s32 n;
        n = WinGetLocalMem((s32) &a);
        M2C_FIELD(n, s32 *, 0)++;
        func_0025CC60(n);
        func_00223480((s32) D_0051BA10, M2C_FIELD(n, s32 *, 0));
        break;
    }
    case 1:
        func_0025CD18(WinGetLocalMem((s32) &a));
        break;
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
