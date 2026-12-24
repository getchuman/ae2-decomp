#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_001C9108(void *, f32);
void func_001C9178(void *, f32);
void func_001C91E8(void *, f32);
extern s128 D_005E12F0[][9];
void func_001C9108(void *, f32);
void func_001C9178(void *, f32);
void func_001C91E8(void *, f32);
extern s128 D_005E12F0[][9];
typedef struct { s128 r[4]; } Mat;

s32 func_00345888(s128);
s32 func_003459C0(s128 arg0, s128 arg1, s128 arg2) {
    s128 m[4];
    s128 n[4];
    VecUnion turn;
    s32 i;

    turn.v = arg1;
    func_001C9108(m, turn.f[0]);
    func_001C9178(n, turn.f[1]);
    mat_mul(m, n, m);
    func_001C91E8(n, turn.f[2]);
    mat_mul(m, n, m);
    ((VecUnion *) m)[3].v = arg2;
    ((VecUnion *) m)[3].f[3] = 1.0f;
    i = func_00345888(arg0);
    if (i < 0) {
        return i;
    }
    mat_copy(D_005E12F0[i], m);
    return i;
}
