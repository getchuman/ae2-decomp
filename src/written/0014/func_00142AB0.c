#include "common.h"

s128 func_001383B8(s32);
s128 func_00142B30(s32);
f32 func_0017C4C0(s128, s128);

s32 func_00142AB0(s32 *obj) {
    s32 i = 0;
    s128 pos = func_001383B8(*obj);

    for (; i < 8; i++) {
        if (func_0017C4C0(func_00142B30(i), pos) < 60.0f) {
            break;
        }
    }
    return i < 8 ? i : -1;
}
