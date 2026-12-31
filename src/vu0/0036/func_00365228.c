#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 texture_find(s128);
s32 vms_parts(s32);
void vms_find_textures(s32);

void func_00365228(s32 arg0, s128 arg1, s128 arg2) {
    s32 var_s0;
    s32 var_s1;

    var_s1 = M2C_FIELD(arg0, s32 *, 0);
    var_s0 = vms_parts(arg0);
    if (vec_equal(arg2, (s128) 0) != 0) {
        vms_find_textures(arg0);
        return;
    }
    if (var_s1 > 0) {
        do {
            if (vec_equal(M2C_FIELD(var_s0, s128 *, 0x10), arg1) != 0) {
                M2C_FIELD(var_s0, s32 *, 8) = texture_find(arg2);
            }
            var_s1 -= 1;
            var_s0 += 0x40;
        } while (var_s1 != 0);
    }
}
