#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_00390048(f64);
f64 func_003818F8(s32, s32);
s128 func_001A41B0(s32);
s32 func_00381960(s32, s32);
f32 func_00390118(f64);
s32 func_003480D0(s128);
s32 func_00342F38(s128);
s32 func_00342D70(s32);
s32 func_00348628(s32, s32, s128);
void func_00281EC8(s32, s32);

typedef struct {
    s128 row[4];
    s32 f40, angle;
    f32 size;
    s32 flags;
    s128 rest[15];
} Obj;

static inline void mat_identity(void *to) {
    s128 *row = to;
    s128 t;

    __asm__ volatile("qmfc2 %0,$vf0\n\tprot3w %0,%0\n\tpcpyud %0,$0,%0\n\tsq %0,%4\n\tpcpyud %0,%0,$0\n\tsq %0,%2\n\t"
                     "prot3w %0,%0\n\tsq %0,%1\n\tprot3w %0,%0\n\tsq %0,%3"
                     : "=&r"(t), "=m"(row[0]), "=m"(row[1]), "=m"(row[2]), "=m"(row[3]));
}

s32 func_00191038(s32 arg0) {
    s32 to = func_00390048(func_003818F8(arg0, 1));
    s128 a = func_001A41B0(func_00381960(arg0, 2));
    s128 b = func_001A41B0(func_00381960(arg0, 3));
    s128 c = func_001A41B0(func_00381960(arg0, 4));
    f32 size = func_00390118(func_003818F8(arg0, 5));
    s32 flip = func_00390048(func_003818F8(arg0, 6));
    Obj m;
    s32 r[16];
    mat_identity(&m);
    m.angle = func_003480D0(a);
    m.f40 = func_00342F38(b);
    m.size = size;
    m.flags = 7;
    if (flip != 0) func_00342D70((s32) &m);
    func_00348628((s32) r, (s32) &m, c);
    func_00281EC8(to, (s32) r);
    return 0;
}
