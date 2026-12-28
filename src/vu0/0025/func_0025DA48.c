#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00223480(s32);
void func_00223458(s32);
void func_0025D438(s128);
s128 func_0024F548(s128);
f32 func_001A2C40(f32);
void func_00223478(s128, f32);
extern u8 D_0051BA90[];
extern u32 D_003B20E4[];
typedef struct { u8 p0[0x37FE0]; s128 f37FE0; u8 p1[0x51A8]; s32 f3D198; } T0048E300;
extern T0048E300 D_0048E300;
typedef struct { s64 a[2]; } Pair;
typedef union { Pair p; s64 d[2]; } PU;
Pair func_00228A40(s128);
s32 func_00222010(s32);
s32 func_002284D0(s32);
s32 func_003480D0(s128);
s32 func_00342F38(s128);
void func_0025DA38(s32, s32);
s128 func_0024F5C8(s128);
s128 func_0024DE10(s32, s32);
u16 func_002286F8(void *, s32, void *);
void func_00228838(s32, s128);
extern s128 D_0051BAF0;
extern s128 D_0051BB00;
extern s128 D_0048D700;
typedef struct { s128 r[4]; } M4;
extern s8 D_0048E580[];
#define CPY(d,s) { s64 a=(s)->a[0]; s64 b=(s)->a[1]; (d)->a[1]=b; (d)->a[0]=a; }
typedef struct { s64 a; s32 b; } Handle;
Handle func_0024A150(void);
void func_00228B40(s32);
s32 func_00249F10(s32);
typedef struct { s64 id; s64 index; } H2;
s32 func_00249FA0(s32, s32, s32, s32);
H2 func_0024AFB8(s32, s32);
s32 func_0024B0B8(s32);
s32 func_0024B140(s32, s32, s128, s32, s32);
void func_0024B670(s32, s128, s32, s128);
void func_00221A20(s32, s32);
extern s32 D_0048D710[];
extern s32 D_0051B9F0[];
extern s32 D_0051BB10[];
s128 func_001B79C0(s32);
void func_002228B8(s32, f32);
void func_00222BC8(s32, s32);
void func_0025DB88(s32);

void func_0025DA48(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x40) == 0x64) {
        func_00223480((s32) D_0051BA90);
        if (vec_x(vec_distance(D_0048E300.f37FE0, M2C_FIELD(arg0, s128 *, 0x20))) < M2C_FIELD(arg0, f32 *, 0x80)) {
            if (D_0048E300.f3D198 == 0) {
                func_00223458(0);
                func_0025D438(M2C_FIELD(arg0, s128 *, 0x70));
            }
        } else {
            func_00223458(2);
        }
        func_00223478(func_0024F548(M2C_FIELD(arg0, s128 *, 0x20)), M2C_FIELD(arg0, f32 *, 0x80) + func_001A2C40((D_003B20E4[0] * 2) * 3.1415926f * 0.0055555553f));
    }
}

void func_0025DFE0(s32 arg0) {
    Pair h;
    M4 m;
    s32 t;
    switch (M2C_FIELD(arg0, s32 *, 0x40)) {
    case 0x64:
        h = func_00228A40(func_0024F548(M2C_FIELD(arg0, s128 *, 0x20)));
        CPY((Pair *) (arg0 + 0x50), &h);
        t = func_00222010(func_002284D0(arg0 + 0x50));
        M2C_FIELD(t, s32 *, 0x44) = func_003480D0(D_0051BAF0);
        M2C_FIELD(t, s32 *, 0x40) = func_00342F38(D_0051BB00);
        func_0025DA38(arg0, 0x67);
        break;
    case 0x67:
        M2C_FIELD(arg0, s128 *, 0x20) = func_0024F5C8(func_0024DE10((s32) &D_0048E580[M2C_FIELD(arg0, s32 *, 0x84) * 0x1B00], 0));
        mat_identity(&m);
        ((s128 *) &m)[3] = D_0048D700;
        func_002286F8((void *) (arg0 + 0x50), 3, &m);
        func_00228838(arg0 + 0x50, func_0024F548(M2C_FIELD(arg0, s128 *, 0x20)));
        break;
    }
}

void func_0025E140(void *arg0, Handle *handle) {
    Handle own = *handle;

    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, Handle *, 0x50) = func_0024A150();
    M2C_FIELD(arg0, s128 *, 0x20) = M2C_FIELD(arg0, s128 *, 0x30) = vec_unit_w();
    M2C_FIELD(arg0, Handle *, 0) = own;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s128 *, 0x70) = vec_unit_w();
    M2C_FIELD(arg0, f32 *, 0x80) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x88) = 1;
    func_0025DA38(arg0, 0x64);
}

void func_0025E1D8(s32 arg0) {
    s32 temp_s0;

    temp_s0 = arg0 + 0x50;
    if (func_00249F10(temp_s0) != 0) {
        func_00228B40(temp_s0);
    }
}

void func_0025E218(H2 a, s128 arg1, s32 arg2, s128 arg3) {

    switch (func_0024B140((s32) &a, (s32) D_0048D710, arg1, arg2, 7)) {
    case 2: {
        H2 h;
        s32 n;
        h = func_0024AFB8((s32) &a, 0x90);
        n = func_00249FA0((s32) &h, (s32) D_0051B9F0, 0x203B, (s32) D_0051BB10);
        func_00221A20(n, 0x90);
        func_0025E140(n, (s32) &a);
        break;
    }
    case 1:
        func_0025E1D8(func_0024B0B8((s32) &a));
        break;
    case 3:
        M2C_FIELD(func_0024B0B8((s32) &a), s32 *, 0x60)++;
        break;
    case 4:
        M2C_FIELD(func_0024B0B8((s32) &a), s32 *, 0x64)++;
        func_001B79C0(0x46);
        break;
    case 5: {
        s32 n;
        n = func_0024B0B8((s32) &a) + 0x50;
        if (func_00249F10(n) != 0) {
            func_002228B8(func_002284D0(n), 0.0f);
        }
        break;
    }
    case 6: {
        s32 n;
        n = func_0024B0B8((s32) &a) + 0x50;
        if (func_00249F10(n) != 0) {
            func_00222BC8(func_002284D0(n), 0);
        }
        break;
    }
    case 0: {
        s32 n;
        n = func_0024B0B8((s32) &a);
        M2C_FIELD(n, s32 *, 0x10)++;
        M2C_FIELD(n, s32 *, 0x44)++;
        switch (M2C_FIELD(n, s32 *, 0x14)) {
        case 0x9A:
            func_0025DFE0(n);
            break;
        case 0x9B:
            func_0025DB88(n);
            break;
        case 0x9C:
            func_0025DA48(n);
            break;
        }
        break;
    }
    }
    func_0024B670((s32) &a, arg1, arg2, arg3);
}
