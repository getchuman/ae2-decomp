#include "common.h"
#include "float_minmax.h"

s32 func_001B78F0(s32);
s32 func_0037D828(s32, s32, s32);

s32 func_001B7A08(s32 arg0, s32 left, s32 right) {
    s32 voice = func_001B78F0(arg0);

    if (voice < 0) {
        return -1;
    }
    left = int_clamp(left, 0, 0xFFF);
    right = int_clamp(right, 0, 0xFFF);
    func_0037D828(voice, left, right);
    return voice;
}
