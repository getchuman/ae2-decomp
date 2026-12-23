#include "common.h"
#include "m2c_macros.h"

void func_0010AD48(s32, s128, s128, s128, s32);
void func_001E0D18(s32, s32);
s32 func_001FE688(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);

s32 func_0010E748(s32 arg0, s32 arg1) {
    s32 a;
    s32 work;
    s32 state;

    a = func_001FE688(func_001FEE50(arg0));
    work = func_001FEE58(arg0);
    state = func_001FEE60(arg0);
    if (state == 0) {
        if (--M2C_FIELD(work, s32 *, 0x0) > 0) {
            func_001E0D18(a, 4);
            return 1;
        }
        func_001FEE68(arg0, 1);
        return func_0010E748(arg0, arg1);
    }
    if (state == 1) {
        if (func_001FEEA8(arg0) == 0) {
            func_0010AD48(arg0, 0, 0, 0, 3);
        }
        func_001FEFB8(arg0, arg1);
        return 1;
    }
    return 3;
}
