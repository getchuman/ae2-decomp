#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249F10(s32);
s32 func_0024B240(s32, s128, s32, s128);
s32 func_0039472C(s32);
extern M2C_UNK D_00517780[];
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_00228798(Pair64 *arg0, s128 arg1) {
    Pair64 c_0;
    VecUnion v_10;

    v_10.v = arg1;
    c_0 = M2C_FIELD(arg0, Pair64 *, 0x0);
    func_00249F10((s32) &c_0);
    func_0039472C((s32) &v_10);
    func_0024B240((s32) &c_0, M2C_FIELD((void *)D_00517780, Vector *, 0).q, 6, v_10.v);
}
