#include "common.h"
#include "vu0.h"

void func_0017CBB8(s32, s128, s128, f32);

s128 func_0017CB68(s128 arg0, s128 arg1, s128 arg2, f32 fparg0) {
    u8 sp[0x40];
    func_0017CBB8((s32) sp, arg1, arg2, fparg0);
    return mat_apply(sp, arg0);
}
