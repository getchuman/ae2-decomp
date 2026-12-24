#include "common.h"
#include "m2c_macros.h"

void func_001E7228(s32);
s32 func_001E74A8(s32);
s32 func_001E74B8(s32) __attribute__((pure));
s128 func_001E7610(s32, s32);
void func_001F0FD0(s32);
s32 func_001F32D0(s32);

void func_001F1280(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_001E74B8(arg0);
    if (temp_v0 & 1) {
        func_001E7610(arg0, (s32) func_001F0FD0);
        return;
    }
    if (temp_v0 & 4) {
        func_001E7610(arg0, (s32) func_001F32D0);
        return;
    }
    func_001E7228(arg0);
    func_001E7610(arg0, M2C_FIELD(func_001E74A8(arg0), s32 *, 4));
}
