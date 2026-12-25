#include "common.h"

s64 func_001A0FC0(u64 arg0) {
    s64 var_a1;

    var_a1 = 0;
    while (((s32) (1 << (((s64) (var_a1 << 0x20)) >> 0x20))) < arg0) {
        var_a1 += 1;
    }
    return var_a1;
}
