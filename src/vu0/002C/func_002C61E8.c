#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001D3CE0(s128, s128, s128 *, s128 *, s32, s64);
s32 func_002C3208(void);

void func_002C61E8(s32 arg0) {
    s128 out[2];
    s128 offset[2];
    u64 id = (u32) func_002C3208();
    s32 i;

    offset[0] = vec_set(0.0f, M2C_FIELD(arg0, f32 *, 0x4C), 0.0f, 0.0f);
    offset[1] = vec_set(0.0f, M2C_FIELD(arg0, f32 *, 0x4C) * 0.1f, 0.0f, 0.0f);
    for (i = 0; i < 2; i++) {
        s128 v = vec_with_y(vec_add(M2C_FIELD(arg0, s128 *, 0x250), M2C_FIELD(arg0, s128 *, 0x260)), 0.0f);
        s128 from, step;
        s32 r;

        if (vec_x(vec_length(v)) < 0.3f) {
            v = M2C_FIELD(arg0, s128 *, 0x280);
        }
        step = vec_with_length(v, M2C_FIELD(arg0, f32 *, 0x48) * 0.8f);
        from = vec_add(M2C_FIELD(arg0, s128 *, 0x230), offset[i]);
        r = func_001D3CE0(from, vec_add(from, step), &out[0], &out[1], 8, id);
        if (r == 1) {
            f32 x = low_float(step);
            f32 z = low_float(pcpyud_a0(step));

            M2C_FIELD(arg0, s32 *, 0x250) = 0;
            M2C_FIELD(arg0, s32 *, 0x258) = 0;
            M2C_FIELD(arg0, f32 *, 0x260) += x * -0.25f;
            M2C_FIELD(arg0, f32 *, 0x268) += z * -0.25f;
        } else if (r == 2) {
            s128 d = vec_sub(out[0], step);
            f32 x = low_float(d);
            f32 z = low_float(pcpyud_a0(d));

            M2C_FIELD(arg0, f32 *, 0x260) += (x - M2C_FIELD(arg0, f32 *, 0x230)) * 0.2f;
            M2C_FIELD(arg0, f32 *, 0x268) += (z - M2C_FIELD(arg0, f32 *, 0x238)) * 0.2f;
            M2C_FIELD(arg0, s32 *, 0x250) = 0;
            M2C_FIELD(arg0, s32 *, 0x258) = 0;
        }
    }
}
