#include "common.h"
#include "m2c_macros.h"

s32 texture_find(s128);
s32 vms_parts(s32);

void vms_find_textures(s32 arg0) {
    s32 var_s0;
    s32 var_s1;

    var_s1 = *(s32 *)arg0;
    var_s0 = vms_parts(arg0);
    if (var_s1 > 0) {
        do {
            var_s1 -= 1;
            M2C_FIELD(var_s0, s32 *, 8) = texture_find(M2C_FIELD(var_s0, s128 *, 0x10));
            var_s0 += 0x40;
        } while (var_s1 != 0);
    }
}
