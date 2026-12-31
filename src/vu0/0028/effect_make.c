#include "common.h"
#include "mmi.h"

s32 effect_new(s128, s128);

s32 effect_make(s128 arg0, s128 arg1) {
    return effect_new(arg0, pcpyld(prot3w(ppacw(1.0f, arg1)), arg1));
}
