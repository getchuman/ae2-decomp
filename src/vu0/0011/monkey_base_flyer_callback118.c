#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
extern s128 D_004E6970[];
s32 monkey_task_callback118(s32);
void body_set_place(s32, s128);

s32 func_001DA978(s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
void body_set_direction(s32, s128);

s32 monkey_base_flyer_callback118(s32 arg0) {
    s32 owner = monkey_task_owner(arg0);
    s32 work = func_001FEE58(arg0);
    s32 body = monkey_model(owner);

    if (M2C_FIELD(work, s32 *, 8) == 0 && M2C_FIELD(work, s32 *, 0) != 0) {
        s128 m[4], at, front;

        send_message_14(func_001DA978(M2C_FIELD(work, s32 *, 0)), D_004E6970[0], m);
        at = mat_apply(m, vec_unit_w());
        front = mat_apply(m, vec_axis_z());
        at = vec_add(vec_add(at, vec_normalize_xz(front)), vec_only_y(-2.3f));
        body_set_place(body, at);
        body_set_direction(body, front);
    }
    return monkey_task_callback118(arg0);
}
