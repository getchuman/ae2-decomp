#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "vu0.h"
extern s128 D_004E61B0[];
s32 func_0010D290(s32, s32);
s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
#include "ground.h"
static inline s128 vec_drop_y2(s128 v) {
    __asm__("and %0,%0,%1" : "+r"(v) : "r"(0xFFFFFFFFULL));
    return v;
}

s128 func_00207D60(s32) __attribute__((pure));
s128 func_00207D78(s32) __attribute__((pure));
s32 func_001E32C0(s32) __attribute__((pure));
s32 func_001FE5E8(s32) __attribute__((pure));
s32 func_001FE628(s32) __attribute__((pure));
s32 func_001FE660(s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FE688(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FEE60(s32) __attribute__((pure));
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s32 func_00202290(s32, s128);
s32 func_002C3208(void);
void func_00103640(s32, s128, s128, s32, s32, s32, f32);
void func_0010AD48(s32, s128, s128, s128, s32);
void func_00124340(s32);
void func_001E0D18(s32, s32);
void func_001FE640(s32, s32, s32);
void func_001FEE68(s32, s32);
void func_00207D88(s32, s128);

s32 func_0010D290(s32 arg0, s32 arg1) {
    s32 self = func_001FEE50(arg0);
    s32 anim = func_001FE688(self);
    s32 work = func_001FEE58(arg0);
    s32 state = func_001FEE60(arg0);
    s32 body = func_001FE678(self);
    s32 mode = func_001FE660(self);

    if (state == 0) {
        if (M2C_FIELD(work, s32 *, 0x10) != 0 || (func_001E32C0(mode) & 2)) {
            func_001FEFB8(arg0, arg1 | 1);
        } else {
            func_001FEFB8(arg0, arg1);
        }
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, state + 1);
            return func_0010D290(arg0, arg1);
        }
        return 1;
    }
    if (state == 1) {
        if (func_001FEEA8(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x10) != 0) {
                func_001FEE68(arg0, 2);
                return func_0010D290(arg0, arg1);
            }
            func_00124340(arg0);
        }
        if (M2C_FIELD(work, s32 *, 0x10) != 0) {
            func_001FEFB8(arg0, arg1 | 1);
        } else {
            func_001FEFB8(arg0, arg1);
        }
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, state + 1);
            return func_0010D290(arg0, arg1);
        }
        return 1;
    }
    if (state == 2) {
        if (func_001FEEA8(arg0) == 0) {
            s128 hit;
            s128 at = func_00207D60(body);
            s128 dir;
            s128 from;

            if (M2C_FIELD(work, s32 *, 0x10) != 0) {
                dir = vec_is_nonzero(M2C_FIELD(work, s128 *, 0)) ? M2C_FIELD(work, s128 *, 0) : vec_negate(func_00207D78(body));
            } else {
                dir = vec_sub(at, M2C_FIELD(func_002C3208(), s128 *, 0x10));
            }
            from = vec_add(at, vec_with_length(vec_drop_y2(dir), 30.0f));
            func_001D3CE0(from, vec_sub(from, vec_only_y(100.0f)), (s32) &hit, 0, 0, 0);
            if (M2C_FIELD(work, s32 *, 0x10) != 0) {
                func_00103640(arg0, hit, D_004E61B0[0], 0, 0x1A, 9, 10.0f);
                func_00207D88(body, vec_negate(dir));
            } else {
                s32 p;

                at = hit;
                p = func_001FE5E8(func_001FEE50(arg0));

                func_00103640(arg0, at, M2C_FIELD(p, s128 *, 0x380), M2C_FIELD(p, s32 *, 0x398), M2C_FIELD(p, s32 *, 0x394), 8, M2C_FIELD(p, f32 *, 0x390));
            }
            M2C_FIELD(work, s32 *, 0x10) = 0x20;
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            s128 at = func_00207D60(func_001FE678(self));

            at = find_ground(at, 35.0f);
            func_001FE640(self, func_00202290(func_001FE628(self), at), 0);
            func_001FEE68(arg0, state + 1);
            return func_0010D290(arg0, arg1);
        }
        func_001E0D18(anim, 4);
        return 1;
    }
    if (state == 3) {
        if (func_001FEEA8(arg0) == 0) {
            func_0010AD48(arg0, (s128) 0, (s128) 0, (s128) 0, 3);
        }
        func_001FEFB8(arg0, arg1);
        return 1;
    }
    return 3;
}
