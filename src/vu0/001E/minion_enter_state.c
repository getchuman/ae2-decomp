#include "common.h"
#include "m2c_macros.h"

void minion_set_state(s32, s32);

#include "mmi.h"
#include "vu0.h"
#include "objects/minion.h"

s32 func_001E7650(s32);
s128 body_place(s32);
s32 player_first(void);

s128 minion_enter_state(s32 arg0, s32 arg1) {
    minion_set_state(arg0, arg1);
    return M2C_FIELD(arg0, s128 (**)(s32), 0x1F0)(arg0);
}

s64 func_001E76C0(Minion *self) {
    s128 temp_s0;
    s32 var_a1;
    s8 temp_v0;
    void *temp_s2;

    temp_s2 = (s32) self + 0x1C8;
    temp_v0 = func_001E7650((s32) self);
    if (temp_v0 == 0x61) {
        var_a1 = M2C_FIELD(temp_s2, s32 *, 8);
        return minion_enter_state((s32) self, var_a1);
    }
    if (temp_v0 == 0x65) {
        var_a1 = M2C_FIELD(temp_s2, s32 *, 0xC);
        return minion_enter_state((s32) self, var_a1);
    }
    if (temp_v0 == 0x69) {
        var_a1 = M2C_FIELD(temp_s2, s32 *, 0x14);
        return minion_enter_state((s32) self, var_a1);
    }
    if (temp_v0 == 0x74) {
        temp_s0 = M2C_FIELD(player_first(), s128 *, 0x10);
        if (vec_x(vec_distance(temp_s0, body_place(self->model))) < self->config->alert_range) {
            return func_001E76C0((s32) self);
        }
        var_a1 = M2C_FIELD(temp_s2, s32 *, 4);
        return minion_enter_state((s32) self, var_a1);
    }
    return 1;
}
