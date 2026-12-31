#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "game.h"
extern s128 D_004E6DA0[];
void body_set_place(s32, s128);

s128 body_place(s32) __attribute__((pure));
s32 func_001DA6F8(s32) __attribute__((pure));
s32 func_001DA978(s32);
s32 monkey_get_config(s32) __attribute__((pure));
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_lamp(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_step(s32) __attribute__((pure));
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s32 items_drop(s128, s128, s32, s32);
void monkey_fall(s32, s128);
void monkey_base_default(s32, s128, s128, s128, s32);
void values_call(s32, s128);
void func_001E0D18(s32, s32);
void monkey_task_set_step(s32, s32);
void body_set_direction(s32, s128);

s32 monkey_base_santa_update(s32 arg0, s32 arg1) {
    s32 owner = monkey_task_owner(arg0);
    s32 anim = monkey_lamp(owner);
    s32 data = monkey_get_config(owner);
    s32 work = func_001FEE58(arg0);
    s32 state = monkey_task_step(arg0);
    s32 body = monkey_model(owner);

    if (state == 0) {
        s128 m[4];

        if (M2C_FIELD(work, s32 *, 4) & 4) {
            values_call(D_003B20A0.stage_values, D_004E6DA0[0]);
            monkey_task_set_step(arg0, 1);
            return monkey_base_santa_update(arg0, arg1);
        }
        send_message_14(func_001DA978(func_001DA6F8(M2C_FIELD(work, s32 *, 0))), 0, m);
        body_set_place(body, mat_apply(m, vec_unit_w()));
        body_set_direction(body, mat_apply(m, vec_axis_z()));
        return 1;
    }
    if (state == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            items_drop(0, body_place(body), 0xF, 0);
            monkey_fall(arg0, M2C_FIELD(data, s128 *, 0xA0));
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 2);
            return monkey_base_santa_update(arg0, arg1);
        }
        func_001E0D18(anim, 4);
        return 1;
    }
    if (state == 2) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_base_default(arg0, 0, 0, 0, 3);
            M2C_FIELD(work, s32 *, 4) |= 0x20;
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 3);
            return monkey_base_santa_update(arg0, arg1);
        }
        return 1;
    }
    return 3;
}
