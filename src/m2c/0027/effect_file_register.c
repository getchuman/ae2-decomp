#include "common.h"

s32 func_002783A8(void);
s32 effect_file_find(s128);
void effect_file_add(s32, s128);

void effect_file_register(s32 arg0, s128 arg1) {
    if (effect_file_find(arg1) != 0) {
        return;
    }
    *(s32 *)func_002783A8() = arg0;
    effect_file_add(arg0, arg1);
}
