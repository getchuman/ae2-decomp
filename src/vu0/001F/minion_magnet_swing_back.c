#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "version.h"

f32 float_cos(f32);
void func_001B2B10(s128);
s32 minion_model(s32);
void func_001E73E0(s32, s32, s32);
s128 func_001E9010(s32, s128);
void func_00208668(s32);

void minion_magnet_swing_back(s32 arg0, s32 arg1, f32 fparg0) {
    u8 sp[0x40];
    matrix_push();
    matrix_identity();
    {
        f32 angle = fparg0 * float_cos((fparg0 * 87.96459f) - 1.5707963f) * (fparg0 * 0.9424777f);
        func_001B2B10(quat_axis_angle(M2C_FIELD(arg1, s128 *, 0x10), angle));
    }
    mat_store_rotation(sp);
    matrix_multiply(sp);
    func_001E73E0(arg0, (s32) matrix_top(), 0);
    matrix_pop();
    func_001E9010(arg0, vec_scale(M2C_FIELD(arg1, s128 *, 0), EUROPE(fparg0 * fparg0 * -fparg0, PER_FRAME(fparg0) * -fparg0 * fparg0)));
    func_00208668(minion_model(arg0));
}
