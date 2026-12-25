#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern s128 D_004D4120[];
s32 func_001D38E8(s128, s128, s128 *, s128 *, s32, s64);

void func_002B3430(s32 arg0) {
    s128 out[2];
    s128 offset[2];
    s32 i;
    u64 id = (u32) arg0;

    offset[0] = D_004D4120[0];
    offset[1] = D_004D4120[2];
    for (i = 0; i < 2; i++) {
        s128 v = vec_with_y(vec_add(M2C_FIELD(arg0, s128 *, 0x8F0), M2C_FIELD(arg0, s128 *, 0x900)), 0.0f);
        s128 from, step;
        s32 r;

        if (vec_x(vec_length(v)) < 0.3f) {
            v = M2C_FIELD(arg0, s128 *, 0x8E0);
        }
        step = vec_with_length(v, M2C_FIELD(arg0, f32 *, 0x48));
        from = vec_add(M2C_FIELD(arg0, s128 *, 0x8A0), offset[i]);
        r = func_001D38E8(from, vec_add(from, step), &out[0], &out[1], 8, id);
        if (r == 1) {
            f32 x = low_float(step);
            f32 z = low_float(pcpyud_a0(step));

            M2C_FIELD(arg0, f32 *, 0x900) += x * -0.25f;
            M2C_FIELD(arg0, f32 *, 0x908) += z * -0.25f;
            M2C_FIELD(arg0, s32 *, 0x8F0) = 0;
            M2C_FIELD(arg0, s32 *, 0x8F8) = 0;
            M2C_FIELD(arg0, s32 *, 0x9A0) = 0;
            M2C_FIELD(arg0, s32 *, 0x9A8) = 0;
        } else if (r == 2) {
            s128 d = vec_sub(out[0], step);
            f32 x = low_float(d);
            f32 z = low_float(pcpyud_a0(d));

            M2C_FIELD(arg0, s32 *, 0x8F0) = 0;
            M2C_FIELD(arg0, s32 *, 0x8F8) = 0;
            M2C_FIELD(arg0, s32 *, 0x9A0) = 0;
            M2C_FIELD(arg0, s32 *, 0x9A8) = 0;
            M2C_FIELD(arg0, f32 *, 0x900) += x - M2C_FIELD(arg0, f32 *, 0x8A0);
            M2C_FIELD(arg0, f32 *, 0x908) += z - M2C_FIELD(arg0, f32 *, 0x8A8);
        }
    }
}
