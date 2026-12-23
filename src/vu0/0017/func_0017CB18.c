#include "common.h"
#include "vu0.h"

void func_001C91E8(s32, f32);

s128 func_0017CB18(s128 arg0, f32 fparg0) {
    u8 sp[0x40];
    func_001C91E8((s32) sp, fparg0);
    return mat_apply(sp, arg0);
}
