#include "common.h"

s128 func_00238590(s32);
s32 func_00249F10(s32);
void func_0032F078(s32);
s32 func_0033A018(s32, s32);

s128 func_0033EE20(s32 arg0, s32 arg1, s128 arg2) {

    if (0 != func_0033A018(arg0, arg1)) {
        if (func_00249F10((arg1 + 0x400)) != 0) {
            func_00238590((arg1 + 0x400));
        }
        func_0032F078(arg1 + 0x3E0);
    }
    return 0;
}
