#include "common.h"

void func_00310DC8(s32, s32, s32);
void stage_object_step(s32, s32, s32);
void func_0033B3C8(s32, s32);
void func_0033B558(s32, s32);
s32 func_0033BA90(s32, s32);
void func_0033BE20(s32, s32);

s128 pillar_step(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v0;

    stage_object_step(arg0, arg1, 0);
    func_0033B558(arg0, arg1);
    func_0033B3C8(arg0, arg1);
    temp_v0 = func_0033BA90(arg0, arg1);
    func_00310DC8(arg0, arg1, temp_v0);
    if (temp_v0 != 0) {
        return 0;
    }
    func_0033BE20(arg0, arg1);
    return 0;
}
