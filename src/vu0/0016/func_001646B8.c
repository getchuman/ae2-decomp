#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "matrix_stack.h"
void func_0013E628(s32);
s128 func_0013E678(s32);
void func_001D3118(s32 *, s128, Matrix *, s32, s64);
s32 func_001DA910(s32, s32);
s32 func_001DA978(s32);
extern s32 D_00503670[];
static inline void place(void *result, s32 who) {
    s128 *m = result;
    s128 at = func_0013E678(who);
    s128 x, y, z, w;

    __asm__ volatile("vmr32.xyzw $vf1,$vf0");
    __asm__ volatile("lqc2 $vf2,%0" : : "m"(at));
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(z));
    m[2] = z;
    __asm__ volatile("vmove.w $vf2,$vf0");
    __asm__ volatile("vmr32.xyzw $vf1,$vf1");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(y));
    m[1] = y;
    __asm__ volatile("vmr32.xyzw $vf1,$vf1");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(x));
    m[0] = x;
    __asm__ volatile("qmfc2 %0,$vf2" : "=r"(w));
    m[3] = w;
}

s128 func_001646B8(s32 arg0) {
    Matrix m, s;
    s32 p = func_001DA910(arg0, 0);

    func_0013E628(p);
    mat_set_scale(&s, M2C_FIELD(p, f32 *, 0x3CC));
    place(&m, p);
    mat_mul(&m, &m, &s);
    func_001D3118(D_00503670, 0, &m, 0x20, (u32) func_001DA978(arg0));
    return 0;
}
