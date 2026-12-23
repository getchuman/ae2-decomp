#include "common.h"

void func_003827F8(s32, s32, s32);
void func_00389FF8(s32, s32);

void func_0038A108(s32 arg0, s32 arg1, s32 arg2) {
    if ((((s32) (*(s32 *)arg0 - arg1) >> 3) - arg2) < 0) {
        func_003827F8(arg0, arg1, arg2);
    }
    func_00389FF8(arg0, arg1 + (arg2 * 8));
}
