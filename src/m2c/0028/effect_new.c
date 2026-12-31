#include "common.h"
#include "m2c_macros.h"

s32 effect_file_find(s128);
s32 effect_alloc(void);
s32 effect_message(s32, s32, s128);

s32 effect_new(s128 arg0, s128 arg1) {
    s32 temp_s0;
    s32 var_v0;

    var_v0 = effect_alloc();
    temp_s0 = var_v0;
    if (temp_s0 == 0) {
        return var_v0;
    }
    var_v0 = effect_file_find(arg0);
    if (var_v0 == 0) {
        return var_v0;
    }
    M2C_FIELD(temp_s0, s128 *, 0) = arg0;
    M2C_FIELD(temp_s0, s32 *, 0x50) = (s32) M2C_FIELD(var_v0, s32 *, 0);
    effect_message(temp_s0, 1, arg1);
    effect_message(temp_s0, 0x37, 0);
    return temp_s0;
}
