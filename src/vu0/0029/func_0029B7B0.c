#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

void func_002B3840(s32, f32, f32, f32);
void func_002B39A8(s32, f32, f32, f32);
extern u32 D_003B20E4[];

void func_0029B7B0(s32 arg0, s32 arg1, f32 fparg0) {
    f32 var_f12;

    var_f12 = fparg0;
    if (M2C_FIELD(arg0, u8 *, 0x498) != 0) {
        var_f12 = float_min(var_f12 * 1.2f, 0.975f);
    }
    M2C_FIELD(arg0, f32 *, 0x8F0) = (f32) (M2C_FIELD(arg0, f32 *, 0x8F0) * var_f12);
    M2C_FIELD(arg0, f32 *, 0x8F8) = (f32) (M2C_FIELD(arg0, f32 *, 0x8F8) * var_f12);
    if ((arg1 > 0) && (((u32) D_003B20E4[0] % (u32) arg1) == 0)) {
        if (0.4f < vec_x(vec_length(M2C_FIELD(arg0, s128 *, 0x8F0)))) {
            func_002B3840(arg0, 0.8f, 0.8f, 0.6f);
            func_002B39A8(arg0, 0.3f, 0.3f, 1.0f);
        }
    }
}
