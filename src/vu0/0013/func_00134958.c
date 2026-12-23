#include "common.h"
#include "mmi.h"

s32 func_00134380(s128);
s128 func_001A41B0(s32);
void func_001DBA00(s32, s128);
f64 func_003818F8(s32, s32);
s32 func_00381960(s32, s32);

s32 func_00134958(s32 arg0) {
    f32 temp_f20;
    f32 temp_f21;
    s32 temp_s1;

    temp_s1 = func_00134380(func_001A41B0(func_00381960(arg0, 1)));
    temp_f21 = ((f32) func_003818F8(arg0, 2));
    temp_f20 = ((f32) func_003818F8(arg0, 3));
    func_001DBA00(temp_s1, vec_set(temp_f21, temp_f20, ((f32) func_003818F8(arg0, 4)), 0.0f));
    return 0;
}
