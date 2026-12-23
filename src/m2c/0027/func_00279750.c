#include "common.h"

s32 func_001A28D8(s32);
void func_001A3BC0(s32, s32);
s32 func_002788E8(s32);
extern s32 D_0053479C;

s32 func_00279750(s32 arg0) {
    s32 temp_s1;
    s32 temp_v0;

    temp_v0 = func_001A28D8(arg0);
    temp_s1 = func_002788E8(temp_v0);
    func_001A3BC0(temp_v0, D_0053479C);
    return temp_s1;
}
