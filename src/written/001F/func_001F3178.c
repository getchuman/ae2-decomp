#include "vu0.h"
#include "m2c_macros.h"
#include "version.h"

s32 minion_config(s32) __attribute__((pure));
s32 minion_state_step(s32);
s32 minion_model(s32);
s32 body_set_motion(s32, s128);
void minion_clear_flags(s32, s32);
s32 minion_next_step(s32);
s32 func_001E7290(s32);
s128 func_001DA710(s32);
s128 body_place(s32);
s32 func_001F1C68(s32);
s32 func_001E76C0(s32);
void func_001F1CC0(s32, s128, s128, f32);
void func_001E9510(s32);
void func_001E9228(s32, s32);

s32 func_001F3178(s32 actor) {
    s32 config = minion_config(actor);
    s32 state = minion_state_step(actor);
    s32 motion = minion_model(actor);

    if (state == 0) {
        body_set_motion(motion, M2C_FIELD(config, s128 *, 0x110));
        minion_clear_flags(actor, 0x100);
        return minion_next_step(actor);
    } else if (state == 1) {
        s128 target = func_001DA710(func_001E7290(actor));
        s128 delta = vec_sub(target, body_place(motion));
        if (vec_x(vec_length(vec_drop_y(delta))) < PER_FRAME(1.0f) && func_001F1C68(actor)) {
            return func_001E76C0(actor);
        }
        func_001F1CC0(actor, target, target, 0.0f);
        func_001E9510(actor);
        func_001E9228(actor, 1);
    }
    return 0;
}
