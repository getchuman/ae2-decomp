#include "common.h"

void func_00370C48(s32, s32);
s32 func_00394048(s32, s32, ...);

void func_00370C10(s32 arg0, s32 arg1) {
    u8 sp[0x100];
    func_00394048((s32) sp, arg1);
    func_00370C48(arg0, (s32) sp);
}
