#include "common.h"

s32 motion_add(s32, s128, s32);
s32 func_003506C0(void);
void sto_add_motion(s32, s32);

void func_0035E158(s32 arg0, s32 arg1) {
    sto_add_motion(arg0, motion_add(arg1, 0, func_003506C0()));
}
