#include "common.h"

s32 func_00228E10(s32);
void func_00228F88(s32, s128, s128);
void func_00228FF0(s32, s32);

void func_00229648(s128 arg0) {
    u8 sp[0x10];
    func_00228E10((s32) sp);
    func_00228FF0((s32) sp, 0);
    func_00228F88((s32) sp, arg0, 0);
}
