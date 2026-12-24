#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00103640(s32, s128, s128, s32, s32, s32, f32);
void func_0010AD48(s32, s128, s128, s128, s32);
s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
void func_001FE600(s32, s32);
s32 func_001FE628(s32);
void func_001FE640(s32, s32, s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s32 func_00202290(s32, s128);
s128 func_00207D60(s32) __attribute__((pure));
s32 func_002C66B0(void);
s32 func_002C6738(void);

extern M2C_UNK D_004E7070[];

static inline s128 find_ground(s128 pos, f32 down) {
    s128 hit; s128 normal; s128 near; s128 far; u64 mask; s128 y; s128 r; s128 q;
    near = vec_scale(vec_axis_y(), 5.0f);
    far = vec_scale(vec_axis_y(), down);
    if (func_002C66B0() == 3) { mask = (u32) func_002C6738(); } else { mask = 0; }
    if (func_001D3CE0(vec_add(pos, near), vec_sub(pos, far), (s32) &hit, (s32) &normal, 7, mask) == 2) { r = hit; } else if (func_001D3CE0(vec_add(pos, far), vec_sub(pos, near), (s32) &hit, (s32) &normal, 7, mask) == 2) { r = hit; } else { r = pos; }
    return r;
}

s32 func_0011F4B0(s32 arg0, s32 arg1) {
    s32 owner;
    s32 work;
    s32 state;
    s128 p;
    s128 q;

    owner = func_001FEE50(arg0);
    work = func_001FEE58(arg0);
    state = func_001FEE60(arg0);
    if (state == 0) {
        if (--M2C_FIELD(work, s32 *, 0x30) != -1) {
            goto out;
        }
        func_001FE600(owner, 0);
        func_00103640(arg0, M2C_FIELD(work, s128 *, 0x20), M2C_FIELD((void *) D_004E7070, s128 *, 0), 0x1D, 0x3C, 0, 40.0f);
        func_001FEE68(arg0, 1);
        return func_0011F4B0(arg0, arg1);
    }
    if (state == 1) {
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 2);
            return func_0011F4B0(arg0, arg1);
        }
        goto out;
    }
    if (state == 2) {
        if (func_001FEEA8(arg0) == 0) {
            p = func_00207D60(func_001FE678(owner));
            p = find_ground(p, 35.0f);
            func_001FE640(owner, func_00202290(func_001FE628(owner), p), 0);
            func_0010AD48(arg0, (s128) 0, M2C_FIELD(work, s128 *, 0x0), M2C_FIELD(work, s128 *, 0x10), 0);
        }
        func_001FEFB8(arg0, arg1);
        goto out;
    }
    return 3;
out:
    return 1;
}
