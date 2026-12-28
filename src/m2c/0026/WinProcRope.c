#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 id; s64 index; } H2;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 func_00249FA0(s32, s32, s32, s32);
H2 WinAllocLocalMem(s32, s32);
s32 WinGetLocalMem(s32);
s32 func_0024B140(s32, s32, s128, s32, s32);
void WinProcDef(s32, s128, s32, s128);
extern s32 D_0048DE40[];
extern s32 D_0051B9F0[];
extern s32 D_0051C530[];
extern s32 D_0053564C;
void func_002630E0();
void func_00262978();
void CRope_ReqSavePkt();
void func_00260680();
void CRope_ReqLoadPkt();
void func_00263258();
void func_00263520();
void func_0019BB68();
void func_0019B9B0();

void WinProcRope(H2 a, s128 arg1, s32 arg2, s128 arg3) {

    switch (func_0024B140((s32) &a, (s32) D_0048DE40, arg1, arg2, 6)) {
    case 2: {
        H2 h;
        s32 n;
        h = WinAllocLocalMem((s32) &a, 0x450);
        n = func_00249FA0((s32) &h, (s32) D_0051B9F0, 0x2C3D, (s32) D_0051C530);
        D_0053564C = n;
        func_002630E0(n);
        M2C_FIELD(n, s32 *, 0) = 0;
        break;
    }
    case 0: {
        s32 n;
        n = WinGetLocalMem((s32) &a);
        M2C_FIELD(n, s32 *, 0)++;
        func_00262978(n);
        break;
    }
    case 3: {
        VU v;
        s32 n;
        n = WinGetLocalMem((s32) &a);
        v.v = arg3;
        CRope_ReqSavePkt(n, v.w[0]);
        WinProcDef((s32) &a, arg1, arg2, arg3);
        return;
    }
    case 5: {
        VU v;
        s32 n;
        n = WinGetLocalMem((s32) &a);
        v.v = arg3;
        func_00260680(n, v.w[0]);
        break;
    }
    case 4: {
        VU v;
        s32 n;
        n = WinGetLocalMem((s32) &a);
        v.v = arg3;
        CRope_ReqLoadPkt(n, v.w[0]);
        WinProcDef((s32) &a, arg1, arg2, arg3);
        return;
    }
    case 1: {
        s32 n;
        n = WinGetLocalMem((s32) &a);
        func_00263258(n);
        func_00263520(n);
        func_0019BB68(0x71);
        func_0019B9B0(3);
        break;
    }
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
