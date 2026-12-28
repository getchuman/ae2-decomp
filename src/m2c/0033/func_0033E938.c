#include "common.h"

void func_00339388(s32, s32, s32);
void func_0033B558(s32, s32);
s32 func_0033BA90(s32, s32);
void func_0033C378(s32, s32, s32);
s32 func_0033F0B8(s32, s32, s32);

s128 func_0033E938(s32 arg0, s32 arg1, s128 unused) {
    s32 value1;
    func_00339388(arg0, arg1, 0);
    func_0033B558(arg0, arg1);
    value1 = func_0033BA90(arg0, arg1);
    if (!(!(0x1E & value1))) {
        return 0;
    }
    func_0033C378(arg1, (s32) func_0033F0B8, arg1);
    return 0;
}
