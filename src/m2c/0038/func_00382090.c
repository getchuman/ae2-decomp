#include "common.h"

s32 func_00387518(s32, s32);
void func_003899C8(s32, s32);

void func_00382090(s32 arg0, s32 arg1) {
    s32 temp_s0;

    temp_s0 = *(s32 *)arg0;
    func_003899C8(arg0, func_00387518(arg0, arg1));
    *(s32 *)arg0 = (s32) (temp_s0 - 8);
}
