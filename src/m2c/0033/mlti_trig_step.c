#include "common.h"

void stage_object_step(s32, s32, s32);
void func_0033C398(s32, s32, s32);
s32 func_0033CC70(s32, s32, s32);

s128 mlti_trig_step(s32 arg0, s32 arg1, s128 arg2) {
    stage_object_step(arg0, arg1, 0);
    func_0033C398(arg1, (s32) func_0033CC70, arg1);
    return 0;
}
