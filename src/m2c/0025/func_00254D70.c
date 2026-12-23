#include "common.h"

s32 func_00249F10(s32);
void func_0026D5D8(s32);

void func_00254D70(s32 arg0) {
    s32 temp_s0;

    temp_s0 = arg0 + 0x3AD30;
    if (func_00249F10(temp_s0) != 0) {
        func_0026D5D8(temp_s0);
    }
}
