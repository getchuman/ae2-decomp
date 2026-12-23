#include "common.h"

s32 func_001A16E8(s32, s32, s32, s32);
s32 func_001A1790(s32, s32, s32);
s32 func_001A1870(s32, s32, s32);

void func_001A1B68(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == arg1) {
        if (arg2 <= 0x40000) {
            func_001A1790(arg0, arg2, arg3);
            return;
        }
        func_001A1870(arg0, arg2, arg3);
        return;
    }
    func_001A16E8(arg0, arg1, arg2, arg3);
}
