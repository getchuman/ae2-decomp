#include "common.h"
#include "mmi.h"

s128 camera_make(s128, s32, s128, s128);

s128 func_0026F558(s128 arg0, s128 arg1, s128 arg2, s32 arg3, s128 arg4) {
    return camera_make(arg0, low_word(arg4), arg1, arg2);
}
