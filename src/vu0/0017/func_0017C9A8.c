#include "common.h"
#include "vu0.h"

s128 func_0017CAC8(s128, f32);

void func_0017C9A8(s128 arg0, s128 arg1, f32 fparg0, f32 fparg1) {
    f32 fparg0_ = fparg0;
    s128 tmp4;
    s32 var_s2;
    u8 sp[0x110];
    tmp4 = func_0017CAC8(vec_scale(arg1, fparg0_), -((3.1415926f * fparg1) * 0.0055555553f));
    for (var_s2 = 0; var_s2 < 16; var_s2++)
    {
        ((s128 *) sp)[var_s2] = vec_add(arg0, tmp4);
        tmp4 = func_0017CAC8(tmp4, ((fparg1 * 2.0f) * 0.0055555553f) * 0.19634954f);
    }
    return;
}
