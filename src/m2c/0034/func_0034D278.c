#include "common.h"

s32 texture_load_levels(s32, s32, s32);
void texture_send(s32);

void func_0034D278(s32 arg0, s32 arg1, s32 arg2) {
    texture_load_levels(arg0, arg1, arg2);
    texture_send(arg0);
}
