#include "common.h"

s32 func_00207850(s32, s128);
s32 func_00207B30(s32, s128);

s32 func_00208750(s32 arg0, s128 arg1) {
    s32 temp_v0;

    temp_v0 = func_00207B30(arg0, arg1);
    if (temp_v0 == 0) {
        return func_00207850(arg0, arg1);
    }
    return temp_v0;
}
