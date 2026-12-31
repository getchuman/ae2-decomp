#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "float_minmax.h"
s128 func_0013E6B0(s32);
void func_0013E710(s32, s128);
s128 func_0017CB68(s128, s128, s128, f32);

static inline f32 y_of(s128 v) {
    return low_float(prot3w(v));
}

void boss_junk_roll(s32 object) {
    s128 direction, turned, result;

    result = 0;
    if (M2C_FIELD(object, s32 *, 0x73C) != 2) {
        direction = vec_scale(vec_normalize(vec_with_y(func_0013E6B0(object), 0.0f)), M2C_FIELD(object, f32 *, 0x3CC));
        turned = func_0017CB68(direction, func_0013E6B0(object), vec_with_y((s128) 0, 1.0f), 6.2831851f);
        result = vec_with_y_in_high((s128) 0, float_abs(y_of(turned)));
    }
    func_0013E710(object, result);
}
