#include "common.h"

s32 func_002D8C40(s32, s32, s32);
void func_00339388(s32, s32, s32);
void func_0033B558(s32, s32);
s32 func_0033BA90(s32, s32);
void func_0033C378(s32, s32, s32);

s128 func_002D8B68(s32 arg0, s32 arg1, s128 arg2) {
    func_00339388(arg0, arg1, 0);
    func_0033B558(arg0, arg1);
    if (!(!(func_0033BA90(arg0, arg1) & 0x1E))) {
        return 0;
    }
    func_0033C378(arg1, (s32) func_002D8C40, arg1);
    return 0;
}
