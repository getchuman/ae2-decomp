#include "common.h"
#include "m2c_macros.h"

void func_00365228(s32, s128, s128);

void vms_set_texture(s32 arg0, s128 arg1, s128 arg2) {
    s32 var_a0;
    s32 var_s2;
    void *temp_s1;
    void *var_s0;
    temp_s1 = M2C_FIELD(arg0, void **, 0);
    for (var_s2 = 0; var_s2 < M2C_FIELD(temp_s1, s32 *, 4); var_s2++) {
        var_a0 = ((struct { u8 a[0x1c]; s32 b; } *) (temp_s1))[var_s2].b;
        func_00365228((s32) (temp_s1 + (var_a0 * 0x10)), arg1, arg2);
    }
}
