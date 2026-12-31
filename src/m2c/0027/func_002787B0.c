#include "common.h"

s32 file_load_in(s32, s32);
s32 func_002783A8(void);
s32 effect_file_find(s128);
void effect_file_add(s32, s128);
extern s32 D_00535850;

void func_002787B0(s32 arg0, s128 arg1) {
    s32 temp_s0;
    s32 temp_v0;

    if (effect_file_find(arg1) != 0) {
        return;
    }
    temp_s0 = func_002783A8();
    temp_v0 = file_load_in(arg0, D_00535850);
    *(s32 *)temp_s0 = temp_v0;
    effect_file_add(temp_v0, arg1);
}
