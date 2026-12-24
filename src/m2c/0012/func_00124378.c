#include "common.h"
#include "m2c_macros.h"

typedef union { struct { s32 w[8]; } w; s128 q[2]; s32 i[8]; } Input;
s128 func_00207D60(s32) __attribute__((pure));
s32 func_001B7A88(s32, s128, f32);
s32 func_001E44B8(s32) __attribute__((pure));
s32 func_001FE5E8(s32) __attribute__((pure));
s32 func_001FE630(s32) __attribute__((pure));
s32 func_001FE638(s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_002083F0(s128);
void func_00100210(s32, s128, s32, s32);
void func_00104768(s32, s128, s32);
void func_001052C0(s32, s128);

s32 func_00124378(s32 arg0) {
    s32 owner;
    s32 work;
    s32 q;
    s32 p;
    s32 r;
    Input in;

    owner = func_001FEE50(arg0);
    q = func_001FE5E8(owner);
    work = func_001FEE58(arg0);
    p = func_001FE678(owner);
    in.w = *(__typeof__(in.w) *) func_001FEE58(arg0);
    if (func_001FE630(owner)) {
        if (in.i[4] & 0x10) {
            func_00100210(arg0, M2C_FIELD(q, s128 *, 0x150), func_002083F0(M2C_FIELD(q, s128 *, 0x150)) * 3, 0);
            func_001B7A88(0x1144, func_00207D60(p), 1.0f);
            r = 0;
        } else {
            func_00104768(arg0, in.q[0], in.i[4]);
            r = (in.i[4] >> 2) & 1;
        }
    } else if (func_001FE638(owner)) {
        if (in.i[4] & 0x10) {
            func_00100210(arg0, M2C_FIELD(q, s128 *, 0x150), func_002083F0(M2C_FIELD(q, s128 *, 0x150)) * 3, 0);
            func_001B7A88(0x1144, func_00207D60(p), 1.0f);
            r = 0;
        } else {
            func_00104768(arg0, 0, in.i[4]);
            r = (in.i[4] >> 2) & 1;
        }
    } else {
        func_001052C0(arg0, M2C_FIELD(q, s128 *, 0xA0));
        r = 1;
    }
    M2C_FIELD(work, s32 *, 0) = func_001E44B8(r);
    return 1;
}
