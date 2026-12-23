#include "common.h"

void func_00123690(s32, s128, s32, s32);
s32 func_001DFE20(s32);
void func_001E0D18(s32, s32);
s32 func_001FE668(s32);
s32 func_001FE688(s32);
s32 func_001FEE50(s32);
s32 func_001FEE60(s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);

s32 func_001238F8(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_v0;
    s32 var_v0;

loop_1:
    temp_v0 = func_001FEE50(arg0);
    temp_s3 = func_001FE688(temp_v0);
    temp_s4 = func_001FE668(temp_v0);
    temp_s0 = func_001FEE60(arg0);
    if ((func_001FEEA8(arg0) != 0) || (var_v0 = 2, ((arg1 & 1) == 0))) {
        var_v0 = 3;
        if (temp_s0 == 0) {
            if (func_001FEEA8(arg0) == 0) {
                func_00123690(arg0, 0, 0, 0);
            }
            func_001FEFB8(arg0, arg1);
            if (func_001FEEA8(arg0) != 0) {
                if (func_001DFE20(temp_s4) != -1) {
                    func_001E0D18(temp_s3, 4);
                } else {
                    func_001E0D18(temp_s3, 3);
                }
                var_v0 = 1;
            } else {
                goto loop_1;
            }
        }
    }
    return var_v0;
}
