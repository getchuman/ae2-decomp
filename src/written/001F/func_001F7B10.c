#include "common.h"
#include "m2c_macros.h"
#include "packed_copy.h"
#include "vu0.h"
#include "matrix_stack.h"
s32 func_001D3CE0(s128, s128, s128 *, s128 *, s32, s64);
s128 func_001F7AD0(s32);
static inline s128 vec_axis_y2(void) {
    s128 v = pextuw_0b(vec_unit_w());

    return pcpyud(v, v);
}

s128 func_001B28A8(s128, s128);
s32 func_001B7A88(s32, s128, f32);
s32 func_001B7E98(s128);
s32 func_00281290(s128, s128);
void func_001923B0(s32, s128);
void func_001923C0(s32, s128);
void func_001B2B10(s128);

s32 func_001F7B10(s32 arg0, s32 arg1) {
    s32 a = M2C_FIELD(arg1, s32 *, 0);
    s128 start = M2C_FIELD(arg1, s128 *, 0x40);
    s128 at, hit;
    s128 d;
    s32 r;
    s32 id;
    s128 from;
    s32 n = --M2C_FIELD(arg1, s32 *, 0x1C);

    at = start;
    if (n < 0) {
        if (vec_is_nonzero(M2C_FIELD(a, s128 *, 0xB0))) {
            func_00281290(M2C_FIELD(a, s128 *, 0xB0), at);
            at = M2C_FIELD(arg1, s128 *, 0x40);
        }
        id = func_001B7E98(M2C_FIELD(a, s128 *, 0xF0));
        if (id >= 0) {
            func_001B7A88(id, at, 1.0f);
        }
        return 1;
    } else {
        s32 t = M2C_FIELD(arg1, s32 *, 0x18);

        if (t != 0) {
            if (M2C_FIELD(t, s32 *, 0x3C) == 0) {
                M2C_FIELD(arg1, s32 *, 0x18) = 0;
                t = 0;
            }
            if (t != 0) {
                s128 to = func_001F7AD0(t);
                s128 old = M2C_FIELD(arg1, s128 *, 0x30);
                s128 step;
                s128 d;

                d = vec_sub(to, old);
                if (vec_x(vec_length(vec_mul(d, vec_axis_y2()))) > M2C_FIELD(a, f32 *, 0x80)) {
                    to = vec_add(to, vec_only_y(M2C_FIELD(a, f32 *, 0x7C)));
                    d = old;
                    d = vec_sub(to, d);
                }
                step = vec_with_length(d, M2C_FIELD(a, f32 *, 0x78));
                if (vec_x(vec_length(step)) > vec_x(vec_length(d))) {
                    M2C_FIELD(arg1, s128 *, 0x30) = to;
                } else {
                    M2C_FIELD(arg1, s128 *, 0x30) = vec_add(old, step);
                }
                at = M2C_FIELD(arg1, s128 *, 0x40);
            }
        }
        {
            s128 out[2];
            s32 m;

            from = at;
            d = vec_with_length(vec_sub(M2C_FIELD(arg1, s128 *, 0x30), from), M2C_FIELD(a, f32 *, 0x70));
            M2C_FIELD(arg1, s128 *, 0x70) = quat_normalize(
                quat_mul(
                    func_001B28A8(M2C_FIELD(arg1, s128 *, 0x50),
                        vec_normalize(vec_add(vec_scale(M2C_FIELD(arg1, s128 *, 0x50), M2C_FIELD(arg1, f32 *, 0x60)), d))),
                    M2C_FIELD(arg1, s128 *, 0x70)));
            m = arg1 + 0x80;
            func_001B2B10(M2C_FIELD(arg1, s128 *, 0x70));
            mat_store_rotation(m);
            M2C_FIELD(arg1, s128 *, 0x50) = mat_apply((void *) m, pextuw_0b(vec_unit_w()));
            M2C_FIELD(arg1, s128 *, 0x40) = vec_add(M2C_FIELD(arg1, s128 *, 0x40), vec_scale(M2C_FIELD(arg1, s128 *, 0x50), M2C_FIELD(arg1, f32 *, 0x60)));
            func_001923C0(M2C_FIELD(arg1, s32 *, 0x204), vec_negate(M2C_FIELD(arg1, s128 *, 0x50)));
            r = func_001D3CE0(start, M2C_FIELD(arg1, s128 *, 0x40), &out[0], &out[1], 7, M2C_FIELD(arg1, s64 *, 0x10));
            if (r != 0) {
                if (r == 1) {
                    out[0] = start;
                    out[1] = vec_axis_y();
                }
                hit = out[0];
                if (vec_is_nonzero(M2C_FIELD(a, s128 *, 0xB0))) {
                    func_00281290(M2C_FIELD(a, s128 *, 0xB0), hit);
                    hit = out[0];
                }
            } else {
                goto miss;
            }
        }
    }
    id = func_001B7E98(M2C_FIELD(a, s128 *, 0xF0));
    if (id >= 0) {
        func_001B7A88(id, hit, 1.0f);
    }
    return 1;
miss:
    func_001923B0(M2C_FIELD(arg1, s32 *, 0x204), M2C_FIELD(arg1, s128 *, 0x40));
    M2C_FIELD(arg1, f32 *, 0x108) += 1.0f;
    if (M2C_FIELD(arg1, f32 *, 0x108) >= (f32) M2C_FIELD(arg1, s32 *, 0x200)) {
        M2C_FIELD(arg1, s32 *, 0x108) = 0;
    }
    return 0;
}
