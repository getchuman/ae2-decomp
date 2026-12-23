#include "common.h"

void func_00228838(s32, s128);
s32 func_00249F10(s32);
extern s128 D_003EE420[];

void func_00215F18(s32 arg0) {
    s32 temp_s0;

    temp_s0 = arg0 + 0x2A0;
    func_00249F10(temp_s0);
    func_00228838(temp_s0, D_003EE420[0]);
}
