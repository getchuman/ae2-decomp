#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00101EF0(s32, s128, s128, s32, s32);
void func_00103640(s32, s128, s128, s32, s32, s32, f32);
s32 func_001FE5E8(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s128 func_00201628(s32);
s32 func_002016F0(s32);
s32 func_002016F8(s32);

s32 func_00121160(s32 arg0, s32 arg1) {
    s32 *work;
    s32 state;
    s128 pos;
    s128 dir;
    s32 t;

again:
    work = (s32 *) func_001FEE58(arg0);
    state = func_001FEE60(arg0);
    if ((arg1 & 3) && func_001FEEA8(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (func_001FEEA8(arg0) == 0) {
            pos = func_00201628(func_002016F0(work[0]));
            dir = vec_sub(func_00201628(func_002016F8(work[0])), pos);
            dir = vec_normalize_xz(dir);
            func_00101EF0(arg0, pos, dir, work[1], work[3]);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 1);
            goto again;
        }
        return 1;
    } else if (state == 1) {
        if (func_001FEEA8(arg0) == 0) {
            pos = func_00201628(func_002016F8(work[0]));
            t = func_001FE5E8(func_001FEE50(arg0));
            func_00103640(arg0, pos, M2C_FIELD(t, s128 *, 0x3E0), M2C_FIELD(t, s32 *, 0x3F8), M2C_FIELD(t, s32 *, 0x3F4), 6, M2C_FIELD(t, f32 *, 0x3F0));
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 2);
            goto again;
        }
        return 1;
    } else {
        return 3;
    }
}
