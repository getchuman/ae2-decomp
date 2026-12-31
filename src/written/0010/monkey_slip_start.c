#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "ground_origin.h"

s32 monkey_get_config(s32) __attribute__((pure));
s32 monkey_box(s32) __attribute__((pure));
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 box_touches_ball(s32, s128, f32);
s128 func_00202818(s32, s128, s128, s32, s32);
s128 body_place(s32) __attribute__((pure));
s128 func_00207D70(s32);
s32 body_set_motion(s32, s128);
void body_set_motion_time(s32, f32);
s32 func_00208700(s32, s32);
s32 effect_make_turned(s128, s128, s128, f32);

extern s128 D_004E5CF0;

s32 monkey_slip_start(s32 arg0) {
    s128 hit;
    s128 normal;
    s32 self = monkey_task_owner(arg0);
    s32 data = monkey_get_config(self);
    s32 work = func_001FEE58(arg0);
    s32 body = monkey_model(self);
    s32 owner;
    s128 pos;

    M2C_FIELD(work, s32 *, 0x34) = body_set_motion(body, M2C_FIELD(data, s128 *, 0xC0));
    body_set_motion_time(body, 0.0f);
    pos = body_place(body);
    M2C_FIELD(work, s128 *, 0) = pos;
    owner = monkey_box(self);
    if (owner && box_touches_ball(owner, pos, 0.0f)) {
        s32 frames = func_00208700(body, 0);
        s128 dir = vec_drop_y(func_00207D70(body));
        s128 target = vec_add(M2C_FIELD(work, s128 *, 0), vec_scale(dir, (f32) frames * 0.75f));
        s128 result;
        s32 out = work + 0x30;

        M2C_FIELD(work, s128 *, 0x10) = target;
        result = func_00202818(owner, M2C_FIELD(work, s128 *, 0), target, out ? out : (s32) &hit, (s32) &normal);
        M2C_FIELD(work, s128 *, 0x10) = result;
        M2C_FIELD(work, s128 *, 0x10) = ground_from(result, 35.0f);
    } else {
        M2C_FIELD(work, s32 *, 0x30) = 0;
        M2C_FIELD(work, s128 *, 0x10) = M2C_FIELD(work, s128 *, 0);
    }
    M2C_FIELD(work, s128 *, 0x20) = (s128) 0;
    effect_make_turned(D_004E5CF0, M2C_FIELD(work, s128 *, 0), (s128) 0, 0.6f);
    return 1;
}
