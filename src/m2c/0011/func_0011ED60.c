#include "common.h"

void func_001DFE58(s32, s32);
void func_001E0D18(s32, s32);
void func_001E32A8(s32, s32);
s32 func_001E32C0(s32);
void func_001E4528(s32);
void func_001FE610(s32, s32);
s32 func_001FE660(s32);
s32 func_001FE668(s32);
s32 func_001FE670(s32);
s32 func_001FE688(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);

s32 func_0011ED60(s32 arg0, s32 arg1) {
    s32 temp_s2;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_s7;
    s32 temp_v0;

    temp_v0 = func_001FEE50(arg0);
    temp_s7 = func_001FE688(temp_v0);
    temp_s2 = func_001FE668(temp_v0);
    temp_s5 = func_001FE670(temp_v0);
    temp_s6 = func_001FEE58(arg0);
    temp_s4 = func_001FE660(temp_v0);
    func_001FEFB8(arg0, arg1);
    if (func_001FEEA8(arg0) == 0) {
        func_001DFE58(temp_s2, -1);
        func_001E4528(temp_s5);
        func_001FE610(temp_v0, *(s32 *)temp_s6);
        return 2;
    }
    if (func_001E32C0(temp_s4) & 2) {
        func_001E32A8(temp_s4, 1);
    }
    func_001E0D18(temp_s7, 4);
    return 1;
}
