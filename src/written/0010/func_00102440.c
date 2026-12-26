#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00207D68(s32, s128);
s32 func_00207F30(s32, s128);
f32 func_001A2C40(f32);
s128 func_001AE7D8(s32);
s32 func_001FEFB8(s32, s32);
s128 func_001AE870(s32);
extern s128 D_004E5C60;
static inline s128 path_dir(s32 path) {
    if (M2C_FIELD(path, s32 *, 0xA8) & 2) {
        return M2C_FIELD(path, s128 *, 0x90);
    }
    return func_001AE870(path);
}
static inline s128 path_pos(s32 path) {
    if (M2C_FIELD(path, s32 *, 0xA8) & 1) {
        return M2C_FIELD(path, s128 *, 0x80);
    }
    return func_001AE7D8(path);
}
static inline s32 path_end(s32 path) {
    if (M2C_FIELD(path, f32 *, 0xA4) == 1.0f) {
        return 1;
    }
    if (M2C_FIELD(path, f32 *, 0xA4) == 0.0f) {
        return -1;
    }
    return 0;
}
s128 func_002023B8(s32, s128, s128, s32);
s128 func_00207D60(s32) __attribute__((pure));
s128 func_00207D78(s32);
s32 func_001AE908(s32, f32);
s32 func_001FE5C0(s32);
s32 func_001FE678(s32);
s32 func_001FE690(s32);
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
s32 func_001FEE70(s32);
s32 func_001FEEA8(s32);
s32 func_002087A8(s32);
s32 func_00281290(s128, s128);
void func_001AE590(s32, s32, s128, s128, s128, s128);
void func_001AEA88(s32);
void func_001FEE68(s32, s32);
void func_00207E68(s32, f32);

s32 func_00102440(s32 arg0, s32 arg1) {
    s32 owner, work, time, d, state, b, body;

    owner = func_001FEE50(arg0);
    work = func_001FEE58(arg0);
    time = func_001FEE70(arg0);
    d = func_001FE690(owner);
    state = func_001FEE60(arg0);
    b = func_001FE5C0(owner);
    body = func_001FE678(owner);
    if ((arg1 & 3) && func_001FEEA8(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (M2C_FIELD(work, s32 *, 0xD0) != 0 && time < 0x40) {
            /* Matching device: both interpolation products use the second float register. */
            f32 a = time;
            register f32 t __asm__("$f1") = 0.015625f;

            t = (a + 1.0f) * t;
            t = (1.0f - func_001A2C40(t * 3.1415926f)) * 0.5f;
            func_00207E68(body, M2C_FIELD(work, f32 *, 0xD4) + M2C_FIELD(work, f32 *, 0xD8) * t);
            return 1;
        }
        func_001FEE68(arg0, state + 1);
        return func_00102440(arg0, arg1);
    }
    if (state == 1) {
        s128 pos = func_00207D60(body);
        s128 dir = func_00207D78(body);
        s128 to = vec_add(pos, vec_scale(dir, vec_x(vec_distance(M2C_FIELD(work, s128 *, 0), pos)) * 0.5f));
        s128 out;

        func_001AE590(work + 0x20, 0, pos, func_002023B8(M2C_FIELD(work, s32 *, 0x10), pos, to, (s32) &out), M2C_FIELD(work, s128 *, 0), (s128) 0);
        func_001FEE68(arg0, state + 1);
        return func_00102440(arg0, arg1);
    }
    if (state == 2) {
        s32 path = work + 0x20;

        if (path_end(path) <= 0) {
            func_001AE908(path, M2C_FIELD(b, f32 *, 0x11C));
            func_00207F30(body, path_dir(path));
            func_00207D68(body, path_pos(path));
            if (random_below(0x20) == 0x10) {
                func_00281290(D_004E5C60, mat_apply((void *) func_002087A8(M2C_FIELD(d, s32 *, 0xC)), vec_unit_w()));
            }
            if (arg1 & 0x80) {
                func_001AEA88(path);
            }
            return 1;
        }
        func_001FEE68(arg0, state + 1);
        return func_00102440(arg0, arg1);
    }
    return 3;
}
