#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s128 func_001383B8(s32);
f32 func_00138518(s32);
f32 func_00138548(s32, s128) __attribute__((pure));
void func_001398A8(s32, s128, s32, f32);
s128 func_0017C3B0(s128, s128);
s128 func_0017C778(void);
s32 func_0017E9F8(s128);
s32 func_0017FF10(s128, s32);
s128 func_0017FF48(s128, s128, s32);
void func_001C9178(s128 *, f32);
s128 func_001DA888(s32);
extern s128 D_004F6880[];

void func_001786B0(s32 arg0) {
    s32 arg0_ = arg0;
    f32 speed = 60.0f;
    s32 self = M2C_FIELD(arg0_, s32 *, 0);
    s128 to = func_001DA888(func_0017E9F8(D_004F6880[0]));
    f32 angle = func_00138548(self, to);
    s128 tmp1724;
    s128 m[4];
    if ((0 == func_0017FF10(func_001383B8(self), 3)) && (float_abs(angle) < 80.0f))
    {
        func_001C9178(m, (angle >= 0.0f) ? (0.1745329f) : (-0.1745329f));
    }
    else
    {
        mat_identity(m);
    }
    if ((--M2C_FIELD(arg0_, s32 *, 0x548)) <= 0)
    {
        speed = 10.0f;
    }
    if (func_00138518(self) <= speed)
    {
        tmp1724 = vec_scale(mat_apply(m, func_0017C3B0(func_0017C778(), func_001383B8(self))), speed);
        tmp1724 = vec_add(func_0017C778(), tmp1724);
        func_001398A8(self, tmp1724, 0, 1.0f);
    }
    if (func_0017FF10(func_001383B8(self), 3) == 0)
    {
        tmp1724 = func_0017FF48(func_001383B8(self), to, 3);
        func_001398A8(self, tmp1724, 0, 1.0f);
    }
}
