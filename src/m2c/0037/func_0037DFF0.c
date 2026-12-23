#include "common.h"

s32 func_00378FC0(s32, s32, s32, s32);

s32 func_0037DFF0(s32 arg0) {
    s32 var_v1;

    var_v1 = -1;
    if ((u32) arg0 < 0x10U) {
        func_00378FC0(0x49, arg0, 0, 0);
        var_v1 = 0;
    }
    return var_v1;
}
