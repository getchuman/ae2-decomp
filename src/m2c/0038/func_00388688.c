#include "common.h"

void func_003885A8(s32, s32);
s32 func_0038B098(s32, s32, s32);

void func_00388688(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_0038B098(arg1, arg2, arg3) != 0) {
        func_003885A8(arg0, arg1);
    }
}
