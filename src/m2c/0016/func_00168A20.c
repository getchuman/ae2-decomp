#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_bigyel.h"

void func_0013C630(s32, s128, u32);
s128 func_00168928(s32);

void func_00168A20(BossBigyel *self) {
    s128 value2;
    s128 value1;
    s32 temp_s2;
    s32 var_s1;
    s32 var_v0;
    void *var_s0;

    var_s0 = 0xBBC + (s32) self;
    var_s1 = 0;
    temp_s2 = M2C_FIELD((s32) self, u32 *, 0);
    var_v0 = M2C_FIELD(var_s0, s32 *, 0);
    while (1) {
        var_s0 += 4;
        if (var_v0 > 0) {
            value2 = func_00168928(var_s1);
            func_0013C630(temp_s2, value2, 0xB);
        }
        var_s1 += 1;
        if (var_s1 < 5) {
            var_v0 = M2C_FIELD(var_s0, s32 *, 0);
            continue;
        } else {
            break;
        }
    }
}
