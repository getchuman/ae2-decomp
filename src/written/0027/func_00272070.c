#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

s128 func_0026FB20(s32);
void func_00272160(s32, s32, f32, f32, f32);

void func_00272070(s32 arg0, s128 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    s128 eye;
    f32 attenuation;
    f32 radius;

    eye = func_0026FB20(-1);
    radius = float_max(fparg3, 10.0f);
    attenuation = float_min(float_max(1.0f - (vec_x(vec_length(vec_sub(arg1, eye))) / radius), 0.0f), 1.0f);
    func_00272160(arg0, 0, fparg0 * attenuation, fparg1 * float_min(2.0f * attenuation, 1.0f), fparg2);
}
