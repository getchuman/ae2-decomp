#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 minion_config(s32);
void func_001E72E0(s32);
s32 minion_model(s32);
s32 minion_state_step(s32);
s32 minion_state_work(s32, s32);
s32 minion_next_step(s32);
s32 func_001E76C0(s32);
s32 body_set_motion(s32, s128);

s32 minion_attack_post(s32 arg0) {
    s32 w = minion_state_work(arg0, 4);
    s32 d = minion_config(arg0);
    s32 st = minion_state_step(arg0);
    s32 o = minion_model(arg0);

    if (st == 0) {
        if (vec_is_nonzero(M2C_FIELD(d, s128 *, 0x190))) {
            M2C_FIELD(w, s32 *, 0) = body_set_motion(o, M2C_FIELD(d, s128 *, 0x190));
            return minion_next_step(arg0);
        }
        return func_001E76C0(arg0);
    }
    if (st == 1 && M2C_FIELD(w, s32 *, 0) == 0) {
        return func_001E76C0(arg0);
    }
    func_001E72E0(arg0);
    M2C_FIELD(w, s32 *, 0)--;
    return 0;
}
