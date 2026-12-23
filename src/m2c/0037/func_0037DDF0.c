#include "common.h"

s32 func_00378FC0(s32, s32, s32, s32);

s32 func_0037DDF0(u64 arg0) {
    s32 var_v1;

    var_v1 = -1;
    if (!(arg0 & 0xFF000000ULL)) {
        func_00378FC0(0x42, (s32) ((s64) ((arg0 & 0xFFFFFF) << 0x20) >> 0x20), (s32) ((s64) (((arg0 >> 0x18) & 0xFFFFFF) << 0x20) >> 0x20), 0);
        var_v1 = 0;
    }
    return var_v1;
}
