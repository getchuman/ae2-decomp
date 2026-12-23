#include "common.h"

void func_00319B78(s32, s32);
void func_00319CC0(s32, s32);
void func_00339388(s32, s32, s32);
void func_0033B3C8(s32, s32);
void func_0033B558(s32, s32);
s32 func_0033BA90(s32, s32);
void func_0033BC40(s32, s32);
void func_0033BE20(s32, s32);

s128 func_003195B8(s32 arg0, s32 arg1, s128 arg2) {
    s32 value1;
    value1 = arg1 + 0x1B0;
    func_00339388(arg0, arg1, value1);
    func_0033B558(arg0, arg1);
    func_0033B3C8(arg0, arg1);
    func_0033BC40(arg0, arg1);
    func_00319CC0(arg0, arg1);
    if (!(!(func_0033BA90(arg0, arg1) & 0x1E))) {
        return 0;
    }
    func_0033BE20(arg0, arg1);
    func_00319B78(arg0, arg1);
    return 0;
}
