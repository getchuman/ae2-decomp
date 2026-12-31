#include "common.h"
#include "m2c_macros.h"
#include "effect.h"

s32 func_002817C8(Effect *arg0, s32 arg1) {
    if ((arg0 != 0) && (arg0->state != 0)) {
        arg0->unk5C = arg1;
    }
    return arg0;
}
