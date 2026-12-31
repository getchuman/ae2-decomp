#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "ground.h"

s32 monkey_task_run(s32, s32);
void body_set_place(s32, s128);
s128 func_001E32E8(s32) __attribute__((pure));
s128 func_00202818(s32, s128, s128, s32, s32);
s128 body_place(s32) __attribute__((pure));
s128 body_direction(s32) __attribute__((pure));
s32 func_001E32F0(s32) __attribute__((pure));
s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_get_config(s32) __attribute__((pure));
s32 monkey_box(s32) __attribute__((pure));
s32 monkey_sensor(s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_lamp(s32) __attribute__((pure));
s32 monkey_marks(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_step(s32) __attribute__((pure));
s32 monkey_task_has_child(s32);
s32 body_set_motion(s32, s128);
s32 func_002087A8(s32);
void monkey_turn(s32, s128, s32);
void func_001E0D18(s32, s32);
void monkey_task_set_step(s32, s32);

s32 monkey_melee_update(s32 arg0, s32 arg1) {
    s32 owner, a, data, work, d, state, b, body, target;
    s32 t, goal, time;
    s32 *found;
    s32 unused;
    s128 normal;
    s128 pos;

    owner = monkey_task_owner(arg0);
    a = monkey_lamp(owner);
    data = monkey_get_config(owner);
    work = func_001FEE58(arg0);
    d = monkey_marks(owner);
    state = monkey_task_step(arg0);
    b = monkey_get_profile(owner);
    body = monkey_model(owner);
    target = monkey_sensor(owner);
    if ((arg1 & 3) && monkey_task_has_child(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            t = func_001E32F0(target);
            if (t != 0 && M2C_FIELD(t, s32 *, 0x3C) != 0) {
                pos = M2C_FIELD(t, s128 *, 0x10);
            } else {
                pos = func_001E32E8(target);
            }
            monkey_turn(arg0, vec_normalize_xz(vec_sub(pos, body_place(body))), 1);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, state + 1);
            return monkey_melee_update(arg0, arg1);
        }
    } else if (state == 1) {
        goal = monkey_box(owner);
        time = M2C_FIELD(b, s32 *, 0x23C) * body_set_motion(body, M2C_FIELD(data, s128 *, 0x220));
        M2C_FIELD(work, s32 *, 0x3C) = 0;
        M2C_FIELD(work, s32 *, 0x34) = time;
        pos = vec_scale(body_direction(body), M2C_FIELD(b, f32 *, 0x240) * (f32) time);
        M2C_FIELD(work, s128 *, 0) = body_place(body);
        M2C_FIELD(work, s128 *, 0x10) = vec_add(M2C_FIELD(work, s128 *, 0), pos);
        found = (s32 *) (work + 0x30);
        M2C_FIELD(work, s128 *, 0x10) = func_00202818(goal, M2C_FIELD(work, s128 *, 0), M2C_FIELD(work, s128 *, 0x10), (s32) (found != 0 ? found : &unused), (s32) &normal);
        M2C_FIELD(work, s32 *, 0x38) = (s32) (vec_x(vec_distance(M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s128 *, 0))) / M2C_FIELD(b, f32 *, 0x240));
        monkey_task_set_step(arg0, state + 1);
        return monkey_melee_update(arg0, arg1);
    } else if (state == 2) {
        M2C_FIELD(work, s32 *, 0x3C) += 1;
        if (M2C_FIELD(work, s32 *, 0x3C) < M2C_FIELD(work, s32 *, 0x34)) {
            M2C_FIELD(work, s128 *, 0x20) = mat_apply(func_002087A8(M2C_FIELD(d, s32 *, 0x1C)), vec_unit_w());
            if (M2C_FIELD(work, s32 *, 0x3C) <= M2C_FIELD(work, s32 *, 0x38)) {
                pos = vec_lerp(M2C_FIELD(work, s128 *, 0), M2C_FIELD(work, s128 *, 0x10), (f32) M2C_FIELD(work, s32 *, 0x3C) / (f32) M2C_FIELD(work, s32 *, 0x38));
                body_set_place(body, find_ground(pos, 35.0f));
            }
        } else {
            monkey_task_set_step(arg0, 3);
            return monkey_melee_update(arg0, arg1);
        }
    } else {
        return 3;
    }
    func_001E0D18(a, 4);
    return 1;
}
