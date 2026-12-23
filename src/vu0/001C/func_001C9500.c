#include "common.h"
#include "mmi.h"
#include "vu0.h"

void func_001C93B8(s32, s128);

s128 func_001C9500(s128 arg0) {
    u8 sp[0x40];
    func_001C93B8((s32) sp, arg0);
    return mat_apply(sp, pextuw_0b(vec_unit_w()));
}
