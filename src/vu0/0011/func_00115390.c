#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_001DAC18(s32);
s32 func_001F7578(s128, s128, s128, s128, s32, s32, s64);
s32 func_001DFE18(s32);
void func_001DFE58(s32, s32);
void func_001E0D18(s32, s32);
void *func_002087A8(s32);

s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FE668(s32) __attribute__((pure));
s32 func_001FE688(s32) __attribute__((pure));
s32 func_001FE690(s32) __attribute__((pure));
s32 func_001FE698(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_00115390(s32 arg0, s32 arg1) {
    s32 owner = func_001FEE50(arg0);
    s32 a = func_001FE688(owner);
    s32 b = func_001FE668(owner);
    s32 work = func_001FEE58(arg0);
    s32 c = func_001FE690(owner);
    s32 d = func_001FE5C0(owner);
    s32 e = func_001FE698(owner);
    s32 r;
    s128 at;

    if (arg1 & 2) {
        return 2;
    }
    M2C_FIELD(work, s32 *, 0x14)++;
    if (M2C_FIELD(work, s32 *, 0x14) >= M2C_FIELD(work, s32 *, 8)) {
        return 2;
    }
    if (M2C_FIELD(work, s32 *, 0x14) == M2C_FIELD(work, s32 *, 0xC) || M2C_FIELD(work, s32 *, 0x14) == M2C_FIELD(work, s32 *, 0x10)) {
        at = mat_apply(func_002087A8(M2C_FIELD(c, s32 *, 0x20)), vec_unit_w());
        func_001DAC18(func_001F7578((s128) 0, at, mat_apply(func_002087A8(M2C_FIELD(c, s32 *, 0x20)), vec_axis_z()), M2C_FIELD(d, s128 *, 0x280), 0x16, e, M2C_FIELD(work, s64 *, 0)));
    }
    r = func_001DFE18(b);
    if (r != -1 && r != 3) {
        func_001DFE58(b, r);
    }
    if (M2C_FIELD(work, s32 *, 0xC) < 0) {
        func_001E0D18(a, 3);
    } else {
        func_001E0D18(a, 4);
    }
    return 1;
}
