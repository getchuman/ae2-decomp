#include "common.h"

void func_00385D78(s32, s32);
void func_0038BC48(s32, s32, s32);

void func_00385AD8(s32 arg0) {
    u8 sp[0x10];
    func_00385D78(arg0, (s32) sp);
    func_0038BC48(arg0, (s32) sp, 1);
}
