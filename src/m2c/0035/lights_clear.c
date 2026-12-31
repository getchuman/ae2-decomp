#include "common.h"
#include "m2c_macros.h"

void light_set_mode(s32);
extern M2C_UNK D_005FF440[];

void lights_clear(void) {
    void *base_D_005FF440 = D_005FF440;
    s32 *var_v0;
    s32 var_v1;

    var_v1 = 0x5F;
    var_v0 = base_D_005FF440 + 0x1DB4;
    do {
        var_v1 -= 1;
        *var_v0 = 0;
        var_v0 = (s128 *)((s8 *)var_v0 - 0x50);
    } while (var_v1 >= 0);
    light_set_mode(0);
}
