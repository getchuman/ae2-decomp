#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_pink.h"

s32 func_0014DCE0(s32, s32, s32);
s32 func_0014E460(s32);
s32 object_work(s32, s32);
f32 func_002002D0(s32);

void func_0014E538(BossPink *self) {
    s32 var_s0;
    void *var_s1;

    var_s0 = 0;
    var_s1 = (s32) self + 0x4DC;
    do {
        if ((func_002002D0(M2C_FIELD(object_work(func_0014E460(var_s0), 0), s32 *, 0xBC)) <= 0.0f) && (random_below(0x64) < self->bakuPlatRate) && (M2C_FIELD(var_s1, s32 *, 0) == 0)) {
            func_0014DCE0((s32) self, -1, var_s0);
        }
        var_s0 += 1;
        var_s1 += 4;
    } while (var_s0 < 0xC);
}
