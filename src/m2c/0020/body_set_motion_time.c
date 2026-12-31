#include "common.h"
#include "m2c_macros.h"

void func_00208258(s32, f32);

void body_set_motion_time(s32 arg0, f32 fparg0) {
    void *temp_s0;

    temp_s0 = arg0 + 0x2E0;
    func_00208258((s32) temp_s0, fparg0 * M2C_FIELD(temp_s0, f32 *, 8));
    M2C_FIELD(temp_s0, f32 *, 0x10) = -1.0f;
}
