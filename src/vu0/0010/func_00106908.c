#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "ground.h"

s32 func_001FEFB8(s32, s32);
void func_00207D68(s32, s128);
s128 func_001E32E8(s32) __attribute__((pure));
s128 func_00202818(s32, s128, s128, s32, s32);
s128 func_00207D60(s32) __attribute__((pure));
s128 func_00207D78(s32) __attribute__((pure));
s32 func_001E32F0(s32) __attribute__((pure));
s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FE5E8(s32) __attribute__((pure));
s32 func_001FE630(s32) __attribute__((pure));
s32 func_001FE660(s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FE688(s32) __attribute__((pure));
s32 func_001FE690(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FEE60(s32) __attribute__((pure));
s32 func_001FEEA8(s32);
s32 func_00208480(s32, s128);
s32 func_002087A8(s32);
void func_00100D78(s32, s128, s32);
void func_001E0D18(s32, s32);
void func_001FEE68(s32, s32);

s32 func_00106908(s32 arg0, s32 arg1) {
    s32 owner, a, data, work, d, state, b, body, target;
    s32 t, goal, time;
    s32 *found;
    s32 unused;
    s128 normal;
    s128 pos;

    owner = func_001FEE50(arg0);
    a = func_001FE688(owner);
    data = func_001FE5E8(owner);
    work = func_001FEE58(arg0);
    d = func_001FE690(owner);
    state = func_001FEE60(arg0);
    b = func_001FE5C0(owner);
    body = func_001FE678(owner);
    target = func_001FE660(owner);
    if ((arg1 & 3) && func_001FEEA8(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (func_001FEEA8(arg0) == 0) {
            t = func_001E32F0(target);
            if (t != 0 && M2C_FIELD(t, s32 *, 0x3C) != 0) {
                pos = M2C_FIELD(t, s128 *, 0x10);
            } else {
                pos = func_001E32E8(target);
            }
            func_00100D78(arg0, vec_normalize_xz(vec_sub(pos, func_00207D60(body))), 1);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, state + 1);
            return func_00106908(arg0, arg1);
        }
    } else if (state == 1) {
        goal = func_001FE630(owner);
        time = M2C_FIELD(b, s32 *, 0x23C) * func_00208480(body, M2C_FIELD(data, s128 *, 0x220));
        M2C_FIELD(work, s32 *, 0x3C) = 0;
        M2C_FIELD(work, s32 *, 0x34) = time;
        pos = vec_scale(func_00207D78(body), M2C_FIELD(b, f32 *, 0x240) * (f32) time);
        M2C_FIELD(work, s128 *, 0) = func_00207D60(body);
        M2C_FIELD(work, s128 *, 0x10) = vec_add(M2C_FIELD(work, s128 *, 0), pos);
        found = (s32 *) (work + 0x30);
        M2C_FIELD(work, s128 *, 0x10) = func_00202818(goal, M2C_FIELD(work, s128 *, 0), M2C_FIELD(work, s128 *, 0x10), (s32) (found != 0 ? found : &unused), (s32) &normal);
        M2C_FIELD(work, s32 *, 0x38) = (s32) (vec_x(vec_distance(M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s128 *, 0))) / M2C_FIELD(b, f32 *, 0x240));
        func_001FEE68(arg0, state + 1);
        return func_00106908(arg0, arg1);
    } else if (state == 2) {
        M2C_FIELD(work, s32 *, 0x3C) += 1;
        if (M2C_FIELD(work, s32 *, 0x3C) < M2C_FIELD(work, s32 *, 0x34)) {
            M2C_FIELD(work, s128 *, 0x20) = mat_apply(func_002087A8(M2C_FIELD(d, s32 *, 0x1C)), vec_unit_w());
            if (M2C_FIELD(work, s32 *, 0x3C) <= M2C_FIELD(work, s32 *, 0x38)) {
                pos = vec_lerp(M2C_FIELD(work, s128 *, 0), M2C_FIELD(work, s128 *, 0x10), (f32) M2C_FIELD(work, s32 *, 0x3C) / (f32) M2C_FIELD(work, s32 *, 0x38));
                func_00207D68(body, find_ground(pos, 35.0f));
            }
        } else {
            func_001FEE68(arg0, 3);
            return func_00106908(arg0, arg1);
        }
    } else {
        return 3;
    }
    func_001E0D18(a, 4);
    return 1;
}
