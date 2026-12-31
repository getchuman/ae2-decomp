#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
void minion_enter_state(s32, s32 (*)(s32));
s32 minion_attack_touch(s32);
s32 minion_attack_charge(s32);
s32 minion_attack_shoot(s32);
extern s128 D_00511D30[], D_00511D40[];

s32 minion_config(s32) __attribute__((pure));
void minion_attack_loop(s32 arg0) {
    s128 id = M2C_FIELD(minion_config(arg0), s128 *, 0x140);

    if (vec_equal(id, D_00511D30[0])) {
        minion_enter_state(arg0, minion_attack_touch);
    } else if (vec_equal(id, D_00511D40[0])) {
        minion_enter_state(arg0, minion_attack_charge);
    } else {
        minion_enter_state(arg0, minion_attack_shoot);
    }
}
