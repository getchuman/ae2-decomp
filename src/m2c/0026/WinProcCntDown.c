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
void func_00221A20(s32, s32);
extern s32 D_003B2100[];
extern s32 D_004CBA70[];
extern s32 D_0051D640[];
extern s32 D_0051D6C0[];
extern s32 D_0051D6D0[];
void func_0026CD38(s32);
void func_0026CFF0(s32);
void func_0026D1B8(s32, s32);
void func_0026CF28(s32);
void func_0026CEE0(s32);

void WinProcCntDown(H2 a, s128 arg1, s32 arg2, s128 arg3) {
    H2 h;
    s32 n;

    switch (func_0024B140((s32) &a, (s32) D_004CBA70, arg1, arg2, 4)) {
    case 3:
        h = WinAllocLocalMem((s32) &a, 0x70);
        n = func_00249FA0((s32) &h, (s32) D_0051D640, 0x334, (s32) D_0051D6C0);
        func_00221A20(n, 0x70);
        func_0026CD38(n);
        break;
    case 0:
        n = WinGetLocalMem((s32) &a);
        if (D_003B2100[0] == 0) {
            M2C_FIELD(n, s32 *, 0)++;
            if (M2C_FIELD(n, s32 *, 8) == 0) {
                func_0026CFF0(n);
            } else {
                func_0026D1B8(n, (s32) &a);
            }
            func_00223480((s32) D_0051D6D0, M2C_FIELD(n, s32 *, 0));
        }
        func_0026CF28(n);
        break;
    case 1:
        M2C_FIELD(WinGetLocalMem((s32) &a), s32 *, 8) = 1;
        break;
    case 2:
        func_0026CEE0(WinGetLocalMem((s32) &a));
        break;
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
