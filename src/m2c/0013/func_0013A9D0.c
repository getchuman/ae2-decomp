#include "common.h"

s32 func_0013AE60(s32, s32, s32);
s32 func_0013AEA8(s32, s32, s32);
s32 func_001D3608(s128, s128, s32, s32, s32, f32);
s32 func_002C3208(void);
s32 func_002C3218(void);

s32 func_0013A9D0(s32 arg0, s128 arg1, s128 arg2, f32 fparg0) {
    u8 sp[0x100];
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;

    temp_s1 = func_001D3608(arg1, arg2, 0x20, (s32) sp, 0x20, fparg0);
    temp_s0_2 = func_0013AE60((s32) sp, temp_s1, func_002C3208());
    temp_s0 = ((func_002C3218() ^ 0x28) == 0) ? 0 : temp_s0_2;
    func_0013AEA8(arg0, (s32) sp, temp_s1);
    return temp_s0;
}
