#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00101EF0(s32, s128, s128, s32, s32);
s32 func_001FE5E8(s32);
s32 func_001FE678(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s128 func_00201628(s32);
s32 func_002016F0(s32);
s32 func_002016F8(s32);
s128 func_00207D68(s32, s128);
void func_00207F30(s32, s128);
s32 func_002083F0(s128);
s32 func_00208480(s32, s128);

s32 func_001213E0(s32 arg0, s32 arg1) {
    s32 owner, data, work, state, body;
    s32 time;
    f32 part;
    s128 from;

again:
    owner = func_001FEE50(arg0);
    data = func_001FE5E8(owner);
    work = func_001FEE58(arg0);
    state = func_001FEE60(arg0);
    body = func_001FE678(owner);
    if (state == 0) {
        if (func_001FEEA8(arg0) == 0) {
            from = func_00201628(func_002016F0(M2C_FIELD(work, s32 *, 0)));
            func_00101EF0(arg0, from, vec_normalize_xz(vec_sub(func_00201628(func_002016F8(M2C_FIELD(work, s32 *, 0))), from)), M2C_FIELD(work, s32 *, 4), M2C_FIELD(work, s32 *, 0xC));
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            if (arg1 & 3) {
                return 2;
            }
            func_001FEE68(arg0, 1);
            goto again;
        }
        return 1;
    }
    if (state == 1) {
        M2C_FIELD(work, s128 *, 0x10) = func_00201628(func_002016F0(M2C_FIELD(work, s32 *, 0)));
        M2C_FIELD(work, s128 *, 0x20) = func_00201628(func_002016F8(M2C_FIELD(work, s32 *, 0)));
        M2C_FIELD(work, s128 *, 0x30) = vec_normalize_xz(vec_sub(M2C_FIELD(work, s128 *, 0x20), M2C_FIELD(work, s128 *, 0x10)));
        M2C_FIELD(work, s32 *, 0x44) = func_00208480(body, M2C_FIELD(data, s128 *, 0x160));
        M2C_FIELD(work, s32 *, 0x40) = M2C_FIELD(work, s32 *, 0x44) + func_002083F0(M2C_FIELD(data, s128 *, 0x180));
        M2C_FIELD(work, s32 *, 0x48) = 0;
        M2C_FIELD(work, s32 *, 0x4C) = 0;
        M2C_FIELD(work, s32 *, 0x50) = 1;
        func_001FEE68(arg0, state + 1);
        goto again;
    }
    if (state == 2) {
        part = (f32) M2C_FIELD(work, s32 *, 0x48) / (f32) M2C_FIELD(work, s32 *, 0x40);
        M2C_FIELD(work, s32 *, 0x48) += 1;
        if (M2C_FIELD(work, s32 *, 0x48) == M2C_FIELD(work, s32 *, 0x40)) {
            func_001FEE68(arg0, 3);
            goto again;
        }
        if (M2C_FIELD(work, s32 *, 0x4C) == 0 && M2C_FIELD(work, s32 *, 0x48) > M2C_FIELD(work, s32 *, 0x44)) {
            func_00208480(body, M2C_FIELD(data, s128 *, 0x180));
            M2C_FIELD(work, s32 *, 0x4C) = 1;
        }
        func_00207D68(body, vec_lerp(M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s128 *, 0x20), part));
        func_00207F30(body, M2C_FIELD(work, s128 *, 0x30));
        return 1;
    }
    return 3;
}
