#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
f32 func_00138500(s32, s128);
s32 func_00163788(s32, s128);
void func_00163B88(s32, s32, s32, s32);
s128 func_0017C3B0(s128, s128);
s128 func_0017C778(void);

s128 func_00164078(s32 arg0, f32 extra) {
    s128 a, b;
    s32 self = M2C_FIELD(arg0, s32 *, 0);
    f32 dist;
    s128 near;
    s128 pos;

    func_00163B88(arg0, func_00163788(arg0, func_0017C778()), (s32) &a, (s32) &b);
    dist = func_00138500(self, a);
    near = dist < func_00138500(self, b) ? a : b;
    pos = vec_scale(func_0017C3B0(func_0017C778(), near), 50.0f);
    pos = vec_add(func_0017C778(), pos);
    if (extra > 0.0f) {
        s128 delta = vec_scale(func_0017C3B0((s128) 0, pos), extra);
        pos = vec_add(pos, delta);
    }
    return pos;
}
