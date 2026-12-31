#include "common.h"
#include "mmi.h"

s32 effect_new(s128, s128);
s32 effect_turn(s32, s128, f32);

s32 effect_make_turned(s128 arg0, s128 arg1, s128 arg2, f32 fparg0) {
    s32 temp_v0;

    temp_v0 = effect_new(arg0, pcpyld(prot3w(ppacw(1.0f, arg1)), arg1));
    if (temp_v0 == 0) {
        return temp_v0;
    }
    effect_turn(temp_v0, arg2, fparg0);
    return temp_v0;
}
