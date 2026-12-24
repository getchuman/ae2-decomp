#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001A41B0(s32);
s32 func_00381960(s32, s32);
f32 func_00390118(f64);
f64 func_003818F8(s32, s32);
s32 func_00390048(f64);
s32 func_003480D0(s128);
s32 func_00342F38(s128);
s32 func_00342D70(s32);
s32 func_00348628(s32, s32, s128);
void func_00381B50(s32, f64);
f64 func_0038F818(f32);

static inline void mat_identity(void *to) {
    s128 *row = to;
    s128 t;

    __asm__ volatile("qmfc2 %0,$vf0\n\tprot3w %0,%0\n\tpcpyud %0,$0,%0\n\tsq %0,%4\n\tpcpyud %0,%0,$0\n\tsq %0,%2\n\t"
                     "prot3w %0,%0\n\tsq %0,%1\n\tprot3w %0,%0\n\tsq %0,%3"
                     : "=&r"(t), "=m"(row[0]), "=m"(row[1]), "=m"(row[2]), "=m"(row[3]));
}

typedef struct { s128 r[4]; } M4;
typedef struct { M4 m; s32 unk40, unk44; f32 unk48; s32 unk4C; u8 pad[0xF0]; } Request;
typedef struct { M4 m; } Result;
s32 func_001901C0(s32 arg0) {
    Request q;
    Result r;
    s128 a, c, at;
    f32 d;
    s32 on;
    a = func_001A41B0(func_00381960(arg0, 1));
    c = func_001A41B0(func_00381960(arg0, 2));
    at = func_001A41B0(func_00381960(arg0, 3));
    d = func_00390118(func_003818F8(arg0, 4));
    on = func_00390048(func_003818F8(arg0, 5));
    mat_identity(&q);
    q.unk44 = func_003480D0(a);
    q.unk40 = func_00342F38(c);
    q.unk48 = d;
    q.unk4C = 7;
    if (on != 0) func_00342D70((s32) &q);
    func_00348628((s32) &r, (s32) &q, at);
    func_00381B50(arg0, func_0038F818(((f32 *) &r)[12]));
    func_00381B50(arg0, func_0038F818(((f32 *) &r)[13]));
    func_00381B50(arg0, func_0038F818(((f32 *) &r)[14]));
    return 3;
}
