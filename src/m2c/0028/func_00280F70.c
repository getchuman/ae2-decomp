#include "common.h"
#include "effect.h"

s32 effect_message(s32, s32, s128);

void func_00280F70(Effect *arg0) {
    if (arg0 != 0) {
        effect_message(arg0, 0x3A, 0);
    }
}
