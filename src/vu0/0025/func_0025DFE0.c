#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

typedef struct { s64 a[2]; } Pair;
typedef union { Pair p; s64 d[2]; } PU;
Pair func_00228A40(s128);
s128 func_0024F548(s128);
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

static inline void mat_identity(void *to) {
    s128 *row = to;
    s128 t;

    __asm__ volatile("qmfc2 %0,$vf0\n\tprot3w %0,%0\n\tpcpyud %0,$0,%0\n\tsq %0,%4\n\tpcpyud %0,%0,$0\n\tsq %0,%2\n\t"
                     "prot3w %0,%0\n\tsq %0,%1\n\tprot3w %0,%0\n\tsq %0,%3"
                     : "=&r"(t), "=m"(row[0]), "=m"(row[1]), "=m"(row[2]), "=m"(row[3]));
}

#define PC(x) ({ PU u_; u_.p = (x); u_; })
#define CPY(d,s) { s64 a=(s)->a[0]; s64 b=(s)->a[1]; (d)->a[1]=b; (d)->a[0]=a; }
#define CP2(d,s) { s64 b=(s)->a[1]; s64 a=(s)->a[0]; (d)->a[1]=b; (d)->a[0]=a; }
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
