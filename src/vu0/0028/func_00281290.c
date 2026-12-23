#include "common.h"
#include "mmi.h"

s32 func_00280EE8(s128, s128);

s32 func_00281290(s128 arg0, s128 arg1) {
    return func_00280EE8(arg0, pcpyld(prot3w(ppacw(1.0f, arg1)), arg1));
}
