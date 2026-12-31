#include "common.h"
#include "version.h"

extern s32 *D_005344F0;

void sprites_clear(void) {
    s32 *var_v0;
    s32 var_v1;

    var_v0 = D_005344F0;
    var_v1 = BY_VERSION(0x2BF, 0x1FF);
    do {
        var_v1 -= 1;
        *var_v0 = 0;
        var_v0 = (s32 *)((s8 *)var_v0 + 0x90);
    } while (var_v1 >= 0);
}
