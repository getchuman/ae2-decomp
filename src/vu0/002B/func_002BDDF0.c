#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001D3CE0(s128, s128, s128 *, s128 *, s32, s64);
s128 func_002AE690(s32, s32);
s32 func_0029BBC8(s32, s32);
void func_0029BDD8(s32, s32, s32, s32, f32);

s32 func_002BDDF0(s32 arg0, s128 arg1, s128 arg2) {
    s128 out[2];
    VecUnion pos;
    s128 here, back, from, to;
    s32 r;

    here = vec_with_y(M2C_FIELD(arg0, s128 *, 0x8A0), M2C_FIELD(arg0, f32 *, 0xBB4));
    if (func_001D3CE0(here, vec_add(arg1, vec_with_length(vec_sub(arg1, here), 4.9999996f)), &out[0], &out[1], 0x100, 0) == 2) {
        arg2 = out[1];
    }
    back = vec_scale(arg2, -1.0f);
    pos.v = M2C_FIELD(arg0, s128 *, 0x8A0);
    to = vec_with_y(vec_sub_xyz(arg1, vec_scale(back, 7.9999996f)), M2C_FIELD(arg0, f32 *, 0xBB4));
    from = vec_sub(vec_with_y(arg1, low_float(prot3w(to))), vec_scale(back, 0.1f));
    r = func_001D3CE0(from, to, &out[0], &out[1], 3, 0);
    if (r == 0) {
        f32 x = low_float(to);
        f32 z = low_float(pcpyud_a0(to));

        pos.f[2] = z;
        pos.f[0] = x;
    } else if (r == 2) {
        pos.f[0] = ((VecUnion *) out)[0].f[0];
        pos.f[2] = ((VecUnion *) out)[0].f[2];
    } else if (r == 1) {
        r = func_001D3CE0(to, from, &out[0], &out[1], 3, 0);
        if (r == 2) {
            f32 x = low_float(to);
            f32 z = low_float(pcpyud_a0(to));

            pos.f[2] = z;
            pos.f[0] = x;
        }
    }
    if (vec_x(vec_length(vec_with_y(vec_sub(pos.v, arg1), 0.0f))) < 7.1999994f || r == 1) {
        func_002AE690(arg0, 0xD);
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) != 0x24) {
        func_0029BDD8(arg0, 0xB6, 1, 0, 1.4f);
        M2C_FIELD(arg0, f32 *, 0x524) = 4.0f;
        func_0029BBC8(arg0, 0x24);
    }
    M2C_FIELD(arg0, s128 *, 0x8A0) = pos.v;
    M2C_FIELD(arg0, s128 *, 0x8E0) = back;
    M2C_FIELD(arg0, s128 *, 0x8D0) = back;
    M2C_FIELD(arg0, s128 *, 0x8F0) = (s128) 0;
    return 0;
}
