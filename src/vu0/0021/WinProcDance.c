#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s64 id; s32 index; } H2;
typedef union { H2 h; s128 v; } HU;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 func_00249FA0(s32, s32, s32, s32);
s32 func_00249F10(s32);
H2 WinAllocLocalMem(H2, s32);
s32 WinGetLocalMem(H2);
s32 func_0024B140(s32, s32, s128, s32, s32);
void WinProcDef(s32, s128, s32, s128);
void func_00223480(s32, ...);
extern s32 D_003EE2F0[];
extern s32 D_005136C0[];
extern s32 D_00513F08[];
extern s32 D_00513F18[];
H2 func_0026B108(s32);
void func_00235410(s128, s128);
void func_00213EE0();
void func_002142D0();
void func_002140E8();
void func_001B8488();
void func_001B82B8();
void func_0019BB68();
void func_0019B9B0();
s32 func_00214440();
s32 func_00224510();
void func_00214458();
void func_0026B328();
void func_0020C170();

void WinProcDance(H2 a, s128 arg1, s32 arg2, s128 arg3) {
    H2 h;
    switch (func_0024B140((s32) &a, (s32) D_003EE2F0, arg1, arg2, 7)) {
    case 2: {
        h = WinAllocLocalMem(a, 0x340);
        func_00213EE0(func_00249FA0((s32) &h, (s32) D_005136C0, 0x1479, (s32) D_00513F08));
        break;
    }
    case 0: {
        s32 n = WinGetLocalMem(a);
        M2C_FIELD(n, s32 *, 0)++;
        func_00223480((s32) D_00513F18, M2C_FIELD(n, s32 *, 0));
        func_002142D0(n);
        break;
    }
    case 1:
        func_002140E8(WinGetLocalMem(a));
        func_001B8488(1);
        func_001B82B8(1);
        func_0019BB68(0x71);
        func_0019B9B0(3);
        break;
    case 3:
        M2C_FIELD(WinGetLocalMem(a), s32 *, 0xEC) = 1;
        break;
    case 4: {
        s32 n = WinGetLocalMem(a);
        VU v;
        s32 k;
        s32 q;
        v.v = arg3;
        k = v.w[0] == 1 || v.w[0] == 2;
        q = v.w[1];
        if (k == 1) {
            ((s32 *) (n + 0x100))[M2C_FIELD(n, s32 *, 0xFC) & 1] = q;
            if (M2C_FIELD(n, s32 *, 0xFC) & 1) {
                func_00235410(vec_words(10, 0, 0, 0), vec_words(func_00214440(M2C_FIELD(n, s32 *, 0x100)), func_00214440(M2C_FIELD(n, s32 *, 0x104)), k, 0));
            }
            M2C_FIELD(n, s32 *, 0xFC)++;
        }
        break;
    }
    case 5: {
        s32 n = WinGetLocalMem(a);
        VU v;
        s32 p;
        v.v = arg3;
        p = n + 0x1E0;
        func_00249F10(p);
        if (M2C_FIELD(n, s32 *, 0x1D0) == 1) {
            h = func_0026B108(func_00224510(v.w[0] == 1 ? 0x76 : 0x77));
            M2C_FIELD(n, H2 *, 0x1E0) = h;
            func_00214458(p);
        } else {
            func_0026B328(p);
        }
        break;
    }
    case 6: {
        s32 n = WinGetLocalMem(a);
        VU v;
        v.v = arg3;
        {
            s32 b = M2C_FIELD(n, s32 *, 0xE8) != 0;
            s32 x = M2C_FIELD(n, s32 *, 0xE0) - 1;
            s32 y = M2C_FIELD(n, s32 *, 0xE4) - 1;
            if (M2C_FIELD(n, s32 *, 0x1D0) == 1) {
                func_0020C170(b, x, y, 1);
            }
        }
        WinProcDef((s32) &a, arg1, arg2, arg3);
        return;
    }
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
