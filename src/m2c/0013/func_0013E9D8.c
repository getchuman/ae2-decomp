#include "common.h"

void func_00137F38(s32, s32, s128, s32);
void func_00137FD0(s32, s32, s128, s32, s32);

void func_0013E9D8(s32 arg0, s128 arg1, s32 arg2, s32 arg3) {
    if (arg3 != 0) {
        func_00137FD0(arg0 + 0x1E0, arg0 + 0xA0, arg1, arg2, arg3);
        return;
    }
    func_00137F38(arg0 + 0x1E0, arg0 + 0xA0, arg1, arg2);
}
