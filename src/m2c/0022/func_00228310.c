#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 id; s64 index; } H2;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 func_00249FA0(s32, s32, s32, s32);
H2 func_0024AFB8(s32, s32);
s32 func_0024B0B8(s32);
s32 func_0024B140(s32, s32, s128, s32, s32);
void func_0024B670(s32, s128, s32, s128);
extern s32 D_003F05A0[];
extern s32 D_005172C8[];
extern s32 D_00517750[];
void func_00227730(s32, s32);
void func_00227EB0(s32);
void func_00227BC8(s32);
void func_00227A08(s32);

void func_00228310(H2 a, s128 arg1, s32 arg2, s128 arg3) {

    switch (func_0024B140((s32) &a, (s32) D_003F05A0, arg1, arg2, 7)) {
    case 2: {
        H2 h;
        h = func_0024AFB8((s32) &a, 0x3770);
        func_00227730(func_00249FA0((s32) &h, (s32) D_005172C8, 0x1006, (s32) D_00517750), (s32) &a);
        break;
    }
    case 0: {
        s32 n;
        n = func_0024B0B8((s32) &a);
        M2C_FIELD(n, s32 *, 0x10)++;
        func_00227EB0(n);
        break;
    }
    case 6:
        func_00227BC8(func_0024B0B8((s32) &a));
        break;
    case 4:
        M2C_FIELD(func_0024B0B8((s32) &a), s128 *, 0x40) = arg3;
        break;
    case 5: {
        VU v;
        s32 t;
        s32 n;
        n = func_0024B0B8((s32) &a);
        v.v = arg3;
        M2C_FIELD(n, s16 *, 0x70) = (t = v.w[0]);
        break;
    }
    case 3: {
        s32 n;
        n = func_0024B0B8((s32) &a);
        M2C_FIELD(n, s128 *, 0x20) = arg3;
        M2C_FIELD(n, f32 *, 0x2C) = 1.0f;
        break;
    }
    case 1:
        func_00227A08(func_0024B0B8((s32) &a));
        func_0024B670((s32) &a, arg1, arg2, arg3);
        return;
    }
    func_0024B670((s32) &a, arg1, arg2, arg3);
}
