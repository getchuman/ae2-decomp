#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "ground_origin.h"
#include "name_or.h"

s32 minion_config(s32) __attribute__((pure));
void func_001E7228(s32);
s32 func_001E7298(s32);
s32 minion_model(s32) __attribute__((pure));
s32 minion_states(s32) __attribute__((pure));
s32 minion_state_step(s32) __attribute__((pure));
s32 minion_flags(s32) __attribute__((pure));
void minion_clear_flags(s32, s32);
void minion_next_step(s32);
s32 minion_enter_state(s32, s32);
s32 func_001F0ED0(s32);
s32 func_001F3178(s32);
s128 body_place(s32) __attribute__((pure));
void body_set_place(s32, s128);
s32 body_set_motion(s32, s128);
s32 player_first(void);

void minion_idle_wait(s32 arg0) {
    s32 data = minion_config(arg0);
    s32 body = minion_model(arg0);

    if (minion_state_step(arg0) == 0) {
        s128 fallback = M2C_FIELD(data, s128 *, 0xE0);
        s128 name = M2C_FIELD(data, s128 *, 0x90);
        body_set_motion(body, name_or(name, fallback));
        if (minion_flags(arg0) & 4) {
            s128 pos = body_place(body);
            body_set_place(body, ground_from(pos, 35.0f));
        }
        func_001E7228(arg0);
        minion_clear_flags(arg0, 0x100);
        minion_next_step(arg0);
    } else {
        s128 player = M2C_FIELD(player_first(), s128 *, 0x10);
        if (vec_x(vec_distance(player, body_place(body))) < M2C_FIELD(data, f32 *, 0xC0)) {
            minion_enter_state(arg0, M2C_FIELD(minion_states(arg0), s32 *, 0x10));
        } else if (func_001E7298(arg0) != 0) {
            if (func_001F0ED0(arg0) != 0) {
                minion_enter_state(arg0, (s32) func_001F3178);
            } else {
                minion_enter_state(arg0, M2C_FIELD(minion_states(arg0), s32 *, 0x10));
            }
        }
    }
}
