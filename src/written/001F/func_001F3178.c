#include "vu0.h"
#include "m2c_macros.h"

s32 func_001E7200(s32) __attribute__((pure));
s32 func_001E74B0(s32);
s32 func_001E7328(s32);
s32 func_00208480(s32, s128);
void func_001E74D0(s32, s32);
s32 func_001E7548(s32);
s32 func_001E7290(s32);
s128 func_001DA710(s32);
s128 func_00207D60(s32);
s32 func_001F1C68(s32);
s32 func_001E76C0(s32);
void func_001F1CC0(s32, s128, s128, f32);
void func_001E9510(s32);
void func_001E9228(s32, s32);

s32 func_001F3178(s32 actor) {
    s32 config = func_001E7200(actor);
    s32 state = func_001E74B0(actor);
    s32 motion = func_001E7328(actor);

    if (state == 0) {
        func_00208480(motion, M2C_FIELD(config, s128 *, 0x110));
        func_001E74D0(actor, 0x100);
        return func_001E7548(actor);
    } else if (state == 1) {
        s128 target = func_001DA710(func_001E7290(actor));
        s128 delta = vec_sub(target, func_00207D60(motion));
        if (vec_x(vec_length(vec_drop_y(delta))) < 1.0f && func_001F1C68(actor)) {
            return func_001E76C0(actor);
        }
        func_001F1CC0(actor, target, target, 0.0f);
        func_001E9510(actor);
        func_001E9228(actor, 1);
    }
    return 0;
}
