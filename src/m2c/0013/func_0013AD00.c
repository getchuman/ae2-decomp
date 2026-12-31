#include "common.h"

s32 func_0013AEA8(s32, s32, s32);
s32 map_find_hulls(s128, f32, s32, s32, s32);

void func_0013AD00(s32 arg0, s128 arg1, f32 fparg0) {
    u8 sp[0x100];
    func_0013AEA8(arg0, (s32) sp, map_find_hulls(arg1, fparg0, 0x20, (s32) sp, 0x20));
}
