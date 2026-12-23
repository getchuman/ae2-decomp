#include "common.h"

void func_002CFB78(void *arg0) {
    s32 *var_a0;
    s32 var_v0;

    var_a0 = arg0 + 0x108;
    for (var_v0 = 0; var_v0 < 16; var_v0++) {
        *var_a0 = -1;
        var_a0 = (s32 *)((u8 *)var_a0 - 0x10);
    }
}
