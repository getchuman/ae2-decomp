#include "common.h"
#include "vu0.h"

void func_001E0140(s32, s32, s128);
s32 func_001FE5C0(s32);
s32 func_001FE678(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_00208480(s32, s128);
extern s128 D_004E62A0;
extern s128 D_004E62B0;
extern s128 D_004E62C0;
extern s128 D_004E62D0;
extern s128 D_004E62E0;

s32 func_0010E898(s32 arg0, s32 arg1) {
    s32 owner;
    s32 *work;
    s32 state;
    s32 a;
    s32 b;

again:
    owner = func_001FEE50(arg0);
    work = (s32 *) func_001FEE58(arg0);
    state = func_001FEE60(arg0);
    a = func_001FE5C0(owner);
    b = func_001FE678(owner);
    if (arg1 & 3) {
        return 2;
    }
    if (state == 0) {
        if (--work[0] <= 0) {
            work[0] = func_00208480(b, D_004E62A0);
            func_001FEE68(arg0, 1);
            goto again;
        }
        return 1;
    } else if (state == 1) {
        if (--work[0] <= 0) {
            work[0] = func_00208480(b, D_004E62B0);
            work[0] *= random_below(6) + 1;
            func_001E0140(b, a, D_004E62C0);
            func_001FEE68(arg0, state + 1);
            goto again;
        }
        return 1;
    } else if (state == 2) {
        if (--work[0] <= 0) {
            if (random_below(0x100) & 1) {
                work[0] = func_00208480(b, D_004E62D0);
                func_001FEE68(arg0, state - 1);
            } else {
                work[0] = func_00208480(b, D_004E62E0);
                func_001E0140(b, a, 0);
                func_001FEE68(arg0, 0);
            }
            goto again;
        }
        return 1;
    } else {
        return 3;
    }
}
