#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_0010AD48(s32, s128, s128, s128, s32);
s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
s32 func_001DA6F8(s32) __attribute__((pure));
s128 func_001DA888(s32);
s128 func_001DA898(s32) __attribute__((pure));
s32 func_001DA8C8(s32);
s32 func_001E32C0(s32) __attribute__((pure));
void func_001E32E0(s32, s32);
s32 func_001FE628(s32) __attribute__((pure));
void func_001FE640(s32, s32, s32);
s32 func_001FE660(s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FEE60(s32) __attribute__((pure));
void func_001FEE68(s32, s32);
s32 func_001FEFB8(s32, s32);
s32 func_00202290(s32, s128);
s128 func_00207D60(s32) __attribute__((pure));
s128 func_00207D68(s32, s128);
void func_00207D88(s32, s128);
s32 func_002C66B0(void) __attribute__((pure));
s32 func_002C6738(void) __attribute__((pure));

static inline s128 find_ground(s128 pos, f32 down) {
    s128 hit; s128 normal; s128 near; s128 far; u64 mask; s128 y; s128 r; s128 q;
    near = vec_scale(vec_axis_y(), 5.0f);
    far = vec_scale(vec_axis_y(), down);
    if (func_002C66B0() == 3) { mask = (u32) func_002C6738(); } else { mask = 0; }
    if (func_001D3CE0(vec_add(pos, near), vec_sub(pos, far), (s32) &hit, (s32) &normal, 7, mask) == 2) { r = hit; } else if (func_001D3CE0(vec_add(pos, far), vec_sub(pos, near), (s32) &hit, (s32) &normal, 7, mask) == 2) { r = hit; } else { r = pos; }
    return r;
}

s32 func_0010F1D8(s32 arg0, s32 arg1) {
    s32 owner;
    s32 work;
    s32 state;
    s32 body;
    s32 b;
    s128 p;
    s128 v;
    s32 t;
    s128 q;
    owner = func_001FEE50(arg0);
    work = func_001FEE58(arg0);
    state = func_001FEE60(arg0);
    body = func_001FE678(owner);
    b = func_001FE660(owner);
    if (state == 0) {
        v = vec_set(80.0f, 6.0f, 80.0f, 0.0f);
        t = func_001DA6F8(M2C_FIELD(work, s32 *, 0x0));
        if ((func_001DA8C8(t) & 0x1800) == 0x800) {
            M2C_FIELD(work, s32 *, 0x4) &= ~0x20;
            p = func_00207D60(func_001FE678(owner));
            p = find_ground(p, 35.0f);
            func_001FE640(owner, func_00202290(func_001FE628(owner), p), 0);
            func_001FEE68(arg0, state + 1);
            return func_0010F1D8(arg0, arg1);
        }
        func_00207D68(body, vec_add(func_001DA888(t), v));
        func_00207D88(body, func_001DA898(t));
        func_001E32E0(b, 7);
        goto out;
    }
    if (state == 1) {
        if (M2C_FIELD(work, s32 *, 0x4) & 4) {
            func_0010AD48(arg0, (s128) 0, (s128) 0, (s128) 0, 5);
            M2C_FIELD(work, s32 *, 0x4) |= 0x20;
            func_001FEE68(arg0, 2);
            return func_0010F1D8(arg0, arg1);
        }
        if (func_001E32C0(b) & 2) {
            func_0010AD48(arg0, (s128) 0, (s128) 0, (s128) 0, 4);
            M2C_FIELD(work, s32 *, 0x4) |= 0x20;
            func_001FEE68(arg0, 2);
            return func_0010F1D8(arg0, arg1);
        }
        goto out;
    }
    if (state == 2) {
        func_001FEFB8(arg0, arg1);
        goto out;
    }
    return 3;
out:
    return 1;
}
