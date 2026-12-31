#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s32 minion_config(s32) __attribute__((pure));
void func_001E72E0(s32);
s32 minion_model(s32) __attribute__((pure));
s32 func_001E7330(s32) __attribute__((pure));
s32 minion_state_step(s32) __attribute__((pure));
void func_001E7520(s32, s128, s128);
s32 *minion_state_work(s32, s32) __attribute__((pure));
s32 minion_next_step(s32);
s32 minion_enter_state(s32, s32 (*)());
void func_001ED1B0(s32);
s32 body_set_motion(s32, s128);
s128 *func_002087A8(s32);
s32 minion_attack_post();

s32 minion_attack_touch(s32 arg0) {
    s32 *count = minion_state_work(arg0, 4);
    s32 a = minion_config(arg0);
    s32 b = func_001E7330(arg0);
    s32 state = minion_state_step(arg0);
    s32 who = minion_model(arg0);

    if (state == 0) {
        *count = body_set_motion(who, M2C_FIELD(a, s128 *, 0x180));
        *count *= M2C_FIELD(a, s32 *, 0x160);
        return minion_next_step(arg0);
    }
    if (state == 1) {
        if (*count > 0) {
            s128 at = mat_apply(func_002087A8(M2C_FIELD(b, s32 *, 8)), vec_unit_w());
            s32 other = M2C_FIELD(b, s32 *, 0xC);
            s128 to = 0;

            if (other != 0) {
                to = mat_apply(func_002087A8(other), vec_unit_w());
            }
            func_001E7520(arg0, at, to);
        } else {
            return minion_enter_state(arg0, minion_attack_post);
        }
    }
    func_001ED1B0(arg0);
    func_001E72E0(arg0);
    (*count)--;
    return 0;
}
