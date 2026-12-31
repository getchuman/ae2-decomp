#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_pink.h"

void func_00180690(s32);

void boss_pink_ltng_draw(BossPink *self) {
    s32 var_a0;
    s32 var_s0;
    s32 var_s1;

    var_s0 = (s32) self + 0x810;
    if (self->unk7D0 != 0) {
        var_s1 = 2;
        var_a0 = var_s0;
        do {
            var_s0 += 0x90;
            var_s1 -= 1;
            func_00180690(var_a0);
            var_a0 = var_s0;
        } while (var_s1 >= 0);
    }
}
