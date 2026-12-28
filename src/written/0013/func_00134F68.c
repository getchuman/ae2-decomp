#include "common.h"

f64 func_003818F8(s32, s32);
void func_001C9D38(s32, s32, s128);

s32 func_00134F68(s32 vm) {
    s32 type = (s32)func_003818F8(vm, 1);
    s32 value = (s32)func_003818F8(vm, 2);

    switch (type) {
    case 1:
        func_001C9D38(0, value, 0);
        break;
    case 2:
        func_001C9D38(3, value, 0);
        break;
    case 3:
        func_001C9D38(2, value, 0);
        break;
    case 0:
    default:
        func_001C9D38(1, value, 0);
        break;
    }
    return 0;
}
