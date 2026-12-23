#include "common.h"

s32 func_001A28F8(s32, s32);
s32 func_002783A8(void);
s32 func_002783E8(s128);
void func_002786F0(s32, s128);
extern s32 D_00535850;

void func_002787B0(s32 arg0, s128 arg1) {
    s32 temp_s0;
    s32 temp_v0;

    if (func_002783E8(arg1) != 0) {
        return;
    }
    temp_s0 = func_002783A8();
    temp_v0 = func_001A28F8(arg0, D_00535850);
    *(s32 *)temp_s0 = temp_v0;
    func_002786F0(temp_v0, arg1);
}
