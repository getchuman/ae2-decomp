extern float fabsf(float);
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s128 func_0013E6B0(s32);
void func_0013E710(s32, s128);
s128 func_0017CB68(s128, s128, s128, f32);

void func_00149998(s32 object) {
    s128 zero;
    s128 direction;
    s128 vector;
    s128 result;

    result = (s128) 0;
    if (M2C_FIELD(object, s32 *, 0x73C) != 2) {
        vector = func_0013E6B0(object);
        direction = vec_scale(vec_normalize(vec_with_y(vector, 0.0f)), M2C_FIELD(object, f32 *, 0x3CC));
        zero = (s128) 0;
        vector = func_0017CB68(direction, func_0013E6B0(object), vec_with_y(zero, 1.0f), 6.2831851f);
        /* Matching device: recompute the high half of the zero vector after the call. */
        __asm__("" : "+r"(zero));
        result = vec_with_y(zero, fabsf(low_float(prot3w(vector))));
    }
    func_0013E710(object, result);
}
