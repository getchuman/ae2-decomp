#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s32 monkey_get_profile(s32);
s32 monkey_get_config(s32);
s32 monkey_flags(s32);
s32 monkey_box(s32);
s32 monkey_model(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 box_touches_ball(s32, s128, f32);
s128 func_002023B8(s32, s128, s128, u8 *);
s128 body_place(s32);
s128 body_direction(s32);
s32 body_set_motion(s32, s128);

s32 monkey_brake_start(s32 arg0) {
    u8 hit[0x10];
    s32 who = monkey_task_owner(arg0);
    s32 kind = monkey_get_config(who);
    s32 to = func_001FEE58(arg0);
    s32 move = monkey_get_profile(who);
    s32 body = monkey_model(who);
    s32 ground = monkey_box(who);
    s32 near = ground ? box_touches_ball(ground, body_place(monkey_model(who)), 3.0f) : 0;

    if (near == 0) {
        return 2;
    }
    if (!(monkey_flags(who) & 4)) {
        return 2;
    }
    {
        s32 time = body_set_motion(body, M2C_FIELD(kind, s128 *, 0x70));

        M2C_FIELD(to, s32 *, 0x20) = time;
        M2C_FIELD(to, s128 *, 0) = body_place(body);
        M2C_FIELD(to, s128 *, 0x10) = vec_add(M2C_FIELD(to, s128 *, 0), vec_scale(body_direction(body), M2C_FIELD(move, f32 *, 0x114) * (f32) time * 0.5f));
        M2C_FIELD(to, s128 *, 0x10) = func_002023B8(ground, M2C_FIELD(to, s128 *, 0), M2C_FIELD(to, s128 *, 0x10), hit);
        return 1;
    }
}
