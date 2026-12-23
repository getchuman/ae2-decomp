#include "common.h"

s128 func_00350D28(s32, s32);
s32 func_00350D50(s32, s128);
s32 func_00350E58(s32, s128);

void func_00334FB0(s32 arg0, s128 arg1) {
    s128 value1;
    value1 = func_00350D28(*(s64 *)arg0, func_00350D50(*(s64 *)arg0, arg1));
    func_00350E58(*(s64 *)arg0, value1);
}
