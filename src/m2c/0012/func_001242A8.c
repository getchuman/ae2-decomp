#include "common.h"

void func_001DFE58(s32, s32);
void func_001E0D18(s32, s32);
s32 func_001FE668(s32);
s32 func_001FE688(s32);
s32 func_001FEE50(s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);

s32 func_001242A8(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_v0;

    temp_v0 = func_001FEE50(arg0);
    temp_s2 = func_001FE688(temp_v0);
    temp_s0 = func_001FE668(temp_v0);
    func_001FEFB8(arg0, arg1);
    if (func_001FEEA8(arg0) == 0) {
        func_001DFE58(temp_s0, -1);
        return 2;
    }
    func_001E0D18(temp_s2, 4);
    return 1;
}
