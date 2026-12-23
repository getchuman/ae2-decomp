#include "common.h"

void func_00139C28(s32, s32);
void func_00139D58(s32, s128, s32, s32, s32, f32, f32);

void func_001398F8(s32 arg0, s128 arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0, f32 fparg1) {
    s32 temp_s0;

    temp_s0 = arg0 + 0x2E0;
    func_00139D58(temp_s0, arg1, arg2, arg3, 0, fparg0, fparg1);
    func_00139C28(temp_s0, arg4);
}
