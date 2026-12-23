#include "common.h"
#include "mmi.h"
#include "vu0.h"

void func_001C9108(s32, f32);
void func_001C9178(s32, f32);
void func_001C91E8(s32, f32);

void func_001C93B8(s32 arg0, s128 arg1) {
    u8 sp[0x40];
    func_001C9178(arg0, low_float(prot3w(arg1)));
    func_001C9108((s32) sp, low_float(arg1));
    mat_mul(arg0, arg0, sp);
    func_001C91E8((s32) sp, low_float(pcpyud_a0(arg1)));
    mat_mul(arg0, arg0, sp);
}
