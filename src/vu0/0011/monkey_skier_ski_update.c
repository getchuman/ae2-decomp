#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "ground.h"
s32 monkey_task_run(s32, s32);
extern s128 D_004E6880;
void monkey_set_profile(s32, s32);
void monkey_set_config(s32, s32);
void body_set_place(s32, s128);
s32 monkey_profiles(void);
s32 monkey_settings_find(s32, s128);
s32 monkey_configs(void);
s32 monkey_config_settings_find(s32, s128);
void func_001FE640(s32, s32, s32);
s32 region_find(s32, s128);
s32 monkey_boxes(s32);
s32 monkey_get_config(s32);
s32 monkey_task_owner(s32);
void monkey_jump(s32, s128, s128, s32, s32, s32, f32);
static inline void enter(s32 owner, s128 pos) {
    s32 x = monkey_settings_find(monkey_profiles(), pos);
    s32 y = monkey_config_settings_find(monkey_configs(), M2C_FIELD(x, s128 *, 0x10));

    monkey_set_profile(owner, x);
    monkey_set_config(owner, y);
}
static inline void start_move(s32 arg0, s128 to) {
    s32 data = monkey_get_config(monkey_task_owner(arg0));

    monkey_jump(arg0, to, M2C_FIELD(data, s128 *, 0x3A0), M2C_FIELD(data, s32 *, 0x3B8), M2C_FIELD(data, s32 *, 0x3B4), 0, M2C_FIELD(data, f32 *, 0x3B0));
}
s32 monkey_model(s32);
s128 body_place(s32);
void body_set_direction(s32, s128);
void skier_line_ends(s32, s32, s32);
static inline void place(s32 owner) {
    s128 pos = body_place(monkey_model(owner));

    pos = find_ground(pos, 35.0f);
    func_001FE640(owner, region_find(monkey_boxes(owner), pos), 0);
}

s32 skier_line_count(s32) __attribute__((pure));
s32 skier_line_path(s32, s32);
s32 func_001E32A0(s32) __attribute__((pure)) __attribute__((pure));
s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_sensor(s32);
s32 monkey_lamp(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_step(s32) __attribute__((pure));
s32 monkey_task_has_child(s32);
void monkey_brake(s32);
void monkey_skier_trace(s32, s32, s32);
void func_001E0D18(s32, s32);
void monkey_task_set_step(s32, s32);

s32 monkey_skier_ski_update(s32 arg0, s32 arg1) {
    s32 owner, a, work, state, b, body, target;
    s32 data, x, y;
    s128 from, to;

    owner = monkey_task_owner(arg0);
    a = monkey_lamp(owner);
    work = func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    b = monkey_get_profile(owner);
    body = monkey_model(owner);
    target = monkey_sensor(owner);
    if (state == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            skier_line_ends(M2C_FIELD(work, s32 *, 0), (s32) &from, (s32) &to);
            body_set_place(body, from);
            body_set_direction(body, vec_normalize_xz(vec_sub(to, from)));
            start_move(arg0, to);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 1);
            return monkey_skier_ski_update(arg0, arg1);
        }
    } else if (state == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_skier_trace(arg0, skier_line_path(M2C_FIELD(work, s32 *, 0), M2C_FIELD(work, s32 *, 0x30)), M2C_FIELD(work, s32 *, 0x30) != 0);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            M2C_FIELD(work, s32 *, 0x30) += 1;
            if (M2C_FIELD(work, s32 *, 0x30) < skier_line_count(M2C_FIELD(work, s32 *, 0))) {
                return monkey_skier_ski_update(arg0, arg1);
            }
            monkey_task_set_step(arg0, 2);
            return monkey_skier_ski_update(arg0, arg1);
        }
    } else if (state == 2) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_brake(arg0);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 3);
            return monkey_skier_ski_update(arg0, arg1);
        }
    } else if (state == 3) {
        if (vec_is_nonzero(M2C_FIELD(work, s128 *, 0x20)) != 0 && vec_equal(M2C_FIELD(b, s128 *, 0x20), D_004E6880) == 0) {
            M2C_FIELD(work, s128 *, 0x10) = M2C_FIELD(work, s128 *, 0x20);
        }
        enter(owner, M2C_FIELD(work, s128 *, 0x10));
        place(owner);
        monkey_task_set_step(arg0, state + 1);
        return monkey_skier_ski_update(arg0, arg1);
    } else {
        return 3;
    }
    if (func_001E32A0(target) == 1) {
        func_001E0D18(a, 3);
    }
    return 1;
}
