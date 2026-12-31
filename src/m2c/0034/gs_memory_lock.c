#include "common.h"

extern s32 D_00536750;

void gs_memory_lock(s32 arg0, void *arg1, u16 arg2) {
    s16 *var_v0;
    s32 var_a1;

    var_a1 = arg1;
    if (!(var_a1 > 0)) {
        return;
    }
    var_v0 = (0xA * arg0) + D_00536750 + 2;
    do {
        *var_v0 = arg2;
        var_v0 = (s16 *)(0xA + (u8 *)var_v0);
        var_a1 -= 1;
    } while (0 != var_a1);
}
