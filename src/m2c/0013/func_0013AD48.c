#include "common.h"

s32 func_0013AEA8(s32, s32, s32);
s32 func_001D3608(s128, s128, s32, s32, s32, f32);

void func_0013AD48(s32 arg0, s128 arg1, s128 arg2, f32 fparg0) {
    u8 sp[0x100];
    func_0013AEA8(arg0, (s32) sp, func_001D3608(arg1, arg2, 0x20, (s32) sp, 0x20, fparg0));
}
