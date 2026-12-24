#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef struct { s128 a, name, b, m[4], c; } Bone;
void *func_00343410(s32, s128);
extern s32 D_0053672C;
typedef struct { s128 r[4]; } Mat;
typedef struct { s128 a, name, b; Mat m; s128 c; } Bone2;

s32 func_00348748(s32 arg0, s128 (*arg1)[4]) {
    s32 p = D_0053672C + M2C_FIELD(arg0, s32 *, 0x44) * 0xC00;
    s32 n = M2C_FIELD(p, s32 *, 0x20);
    s32 i;
    Bone *q;

    if (arg1 != 0) {
        q = (Bone *) M2C_FIELD(p, s32 *, 0x24);
        for (i = 0; i < n; i++, q++) {
            mat_mul(arg1[i], func_00343410(M2C_FIELD(arg0, s32 *, 0x40), q->name), q->m);
        }
    }
    return n;
}
