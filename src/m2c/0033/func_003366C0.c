#include "common.h"

void func_00336700(s32, s32, s32, s32, s32);

void func_003366C0(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    if (arg1 >= 2U) {
        func_00336700(arg0, arg2, 0, arg1 - 1, arg3);
    }
}
