#include "common.h"

void func_00138358(s32, s32, s32);
s32 func_0013C7F8(s32, s128);

void boss_set_part_callback(s32 arg0, s128 arg1, s32 arg2, s32 arg3) {
    func_00138358(func_0013C7F8(arg0, arg1) + 0x150, arg2, arg3);
}
