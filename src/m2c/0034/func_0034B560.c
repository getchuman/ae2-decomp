#include "common.h"

extern s32 D_00536750;
extern s32 D_005FE7E4[];

void func_0034B560(void) {
    s16 *var_v0;
    s32 var_v1;

    var_v1 = D_005FE7E4[0];
    if (var_v1 > 0) {
        var_v0 = D_00536750 + 6;
        do {
            var_v1 -= 1;
            *var_v0 = 0;
            var_v0 = (s16 *)((s8 *)var_v0 + 0xA);
        } while (var_v1 != 0);
    }
}
