#include "common.h"

void func_0031FDC0(s32);
void stage_object_destroy(s32, s32);

s128 t_sound_destroy(s32 arg0, s32 arg1, s128 arg2) {
    stage_object_destroy(arg0, arg1);
    func_0031FDC0(arg1);
    return 0;
}
