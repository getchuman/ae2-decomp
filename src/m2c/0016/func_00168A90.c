#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_bigyel.h"

void boss_lamp_off(s32);
void func_0013C3A8(s32, s128);
s128 func_00168928(s32);

void func_00168A90(BossBigyel *self) {
    s32 temp_s2;
    s32 var_a0;
    s32 var_s0;

    temp_s2 = self->unk0;
    if (self->unkBB8 != 0) {
        var_s0 = 0;
        boss_lamp_off(temp_s2);
        self->unkBB8 = 0;
        var_a0 = 0;
        do {
            var_a0 = var_s0;
            var_s0 += 1;
            func_0013C3A8(temp_s2, func_00168928(var_a0));
        } while (var_s0 < 5);
    }
}
