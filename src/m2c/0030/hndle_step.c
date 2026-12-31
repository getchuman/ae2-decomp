#include "common.h"

s32 func_003059F8(f32, s128, s32);
void func_00305E20(s32);
void stage_object_step(s32, s32, s32);
void func_0033B558(s32, s32);
s32 func_0033BA90(s32, s32);
u32 func_0033BC40(s32, s32);
void func_0033C378(s32, s32, s32);

s128 hndle_step(s32 arg0, s32 arg1, s128 unused) {
    s32 value1;
    s32 temp_s0;

    value1 = 0x1B0 + arg1;
    stage_object_step(arg0, arg1, value1);
    func_0033B558(arg0, arg1);
    func_0033BC40(arg0, arg1);
    temp_s0 = func_0033BA90(arg0, arg1);
    func_00305E20(arg1);
    if (!(!(temp_s0 & 0x1E))) {
        return 0;
    }
    func_0033C378(arg1, func_003059F8, arg1);
    return 0;
}
