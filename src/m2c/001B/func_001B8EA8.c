#include "common.h"

s32 func_001B7220(void);
void func_0037E138(s32, s32, s32);

void func_001B8EA8(u32 arg0, u32 arg1) {
    arg0 = (f32) arg0 * 70.0f * 0.01f;
    arg1 = (f32) arg1 * 70.0f * 0.01f;
    if (func_001B7220() != 0) {
        arg0 += arg1;
        arg0 >>= 2;
        func_0037E138(1, arg0, arg0);
        func_0037E138(2, arg0, arg0);
    } else {
        func_0037E138(1, arg0, 0);
        func_0037E138(2, 0, arg1);
    }
}
