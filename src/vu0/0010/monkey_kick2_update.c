#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "vu0.h"
#include "ground.h"

s32 monkey_task_run(s32, s32);
void body_set_place(s32, s128);
extern f32 D_004E5DB0[];
extern s128 D_004E5D90[];
f32 float_cos(f32);
s128 func_001E32E8(s32) __attribute__((pure));
s128 func_00202818(s32, s128, s128, s32, s32);
s128 body_place(s32) __attribute__((pure));
s128 body_direction(s32) __attribute__((pure));
s32 func_001E32F0(s32) __attribute__((pure));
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
s32 func_00208700(s32, s32);
s32 func_002087A8(s32);
void monkey_turn(s32, s128, s32);
void func_001E0D18(s32, s32);
void monkey_task_set_step(s32, s32);

s32 monkey_kick2_update(s32 arg0, s32 arg1) {
    s32 owner, a, work, d, state, body, target;
    s32 t, goal, start, end;
    s32 *found;
    s32 unused;
    f32 part;
    s128 normal;
    s128 pos, dir;

    owner = monkey_task_owner(arg0);
    a = monkey_lamp(owner);
    work = func_001FEE58(arg0);
    d = monkey_marks(owner);
    state = monkey_task_step(arg0);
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
            monkey_turn(arg0, vec_sub(pos, body_place(body)), 1);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, state + 1);
            return monkey_kick2_update(arg0, arg1);
        }
    } else if (state == 1) {
        goal = monkey_box(owner);
        dir = body_direction(body);
        M2C_FIELD(work, s128 *, 0) = body_place(body);
        M2C_FIELD(work, s128 *, 0x10) = vec_add(M2C_FIELD(work, s128 *, 0), vec_scale(dir, D_004E5DB0[M2C_FIELD(work, s32 *, 0x34)]));
        found = (s32 *) (work + 0x30);
        M2C_FIELD(work, s128 *, 0x10) = func_00202818(goal, M2C_FIELD(work, s128 *, 0), M2C_FIELD(work, s128 *, 0x10), (s32) (found != 0 ? found : &unused), (s32) &normal);
        M2C_FIELD(work, s32 *, 0x38) = body_set_motion(body, D_004E5D90[M2C_FIELD(work, s32 *, 0x34)]);
        M2C_FIELD(work, s32 *, 0x3C) = 0;
        M2C_FIELD(work, s32 *, 0x40) = 0;
        monkey_task_set_step(arg0, state + 1);
        return monkey_kick2_update(arg0, arg1);
    } else if (state == 2) {
        start = func_00208700(body, 0);
        end = func_00208700(body, 1);
        M2C_FIELD(work, s32 *, 0x3C) += 1;
        if (M2C_FIELD(work, s32 *, 0x3C) < M2C_FIELD(work, s32 *, 0x38)) {
            part = (f32) M2C_FIELD(work, s32 *, 0x3C) / (f32) M2C_FIELD(work, s32 *, 0x38);
            if (M2C_FIELD(work, s32 *, 0x3C) > start && M2C_FIELD(work, s32 *, 0x3C) < end) {
                M2C_FIELD(work, s128 *, 0x20) = mat_apply(func_002087A8(M2C_FIELD(d, s32 *, 0x1C)), vec_unit_w());
            } else {
                M2C_FIELD(work, s128 *, 0x20) = (s128) 0;
            }
            part = (1.0f - float_cos(float_min(3.1415926f, part * 4.7123886f))) * 0.5f;
            body_set_place(body, find_ground(vec_lerp(M2C_FIELD(work, s128 *, 0), M2C_FIELD(work, s128 *, 0x10), part * part), 35.0f));
        } else {
            return M2C_FIELD(work, s32 *, 0x40) != 0 ? 3 : state;
        }
    } else {
        return 3;
    }
    func_001E0D18(a, 4);
    return 1;
}
