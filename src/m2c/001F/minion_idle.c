#include "common.h"
#include "m2c_macros.h"

void func_001E7228(s32);
s32 minion_states(s32);
s32 minion_flags(s32) __attribute__((pure));
s128 minion_enter_state(s32, s32);
void minion_idle_wait(s32);
s32 minion_idle_fall(s32);

void minion_idle(s32 arg0) {
    s32 temp_v0;

    temp_v0 = minion_flags(arg0);
    if (temp_v0 & 1) {
        minion_enter_state(arg0, (s32) minion_idle_wait);
        return;
    }
    if (temp_v0 & 4) {
        minion_enter_state(arg0, (s32) minion_idle_fall);
        return;
    }
    func_001E7228(arg0);
    minion_enter_state(arg0, M2C_FIELD(minion_states(arg0), s32 *, 4));
}
