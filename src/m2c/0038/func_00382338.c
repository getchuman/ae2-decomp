#include "common.h"

void func_00382B38(s32, s32, s32);

void func_00382338(s32 arg0, s32 arg1, s32 arg2) {
    func_00382B38(arg0, (*(s32 *)arg0 - (arg1 * 8)) - 8, arg2);
}
