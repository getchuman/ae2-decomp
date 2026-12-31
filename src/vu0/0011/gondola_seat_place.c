#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

s32 func_001DA6F8(s32);
s128 object_position(s32);
s128 object_direction(s32);

#include "m2c_macros.h"

void monkey_anim(s32, s128, s32, s32);
void monkey_turn(s32, s128, s32);
void monkey_jump(s32, s128, s128, s32, s32, s32, f32);
void monkey_blow(s32, s128, s32);
void monkey_base_default(s32, s128, s128, s128, s32);
s128 gondola_seat_direction(s32) __attribute__((pure));
s32 func_0011AAB0(s32);
void monkey_surprise(s32);
void func_001E0D18(s32, s32);
s32 func_001E32C0(s32) __attribute__((pure));
void func_001E32E0(s32, s32);
s32 monkey_boxes(s32) __attribute__((pure));
void func_001FE640(s32, s32, s32);
s32 monkey_sensor(s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_lamp(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_step(s32) __attribute__((pure));
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s32 region_find(s32, s128);
s128 body_place(s32) __attribute__((pure));
s128 body_set_place(s32, s128);
s128 body_direction(s32) __attribute__((pure));
void body_set_direction(s32, s128);
extern M2C_UNK D_004E6D40[];
extern M2C_UNK D_004E6D50[];

s128 gondola_seat_place(s32 arg0) {
    s128 temp_v1;
    s128 var_s1;
    s128 var_s2;
    s32 var_s0;
    s32 var_s0x;
    var_s0 = func_001DA6F8(arg0);
    var_s2 = object_position((s128) var_s0);
    var_s1 = object_direction(var_s0);
    matrix_push();
    matrix_identity();
    var_s0 = 0x70000000;
    var_s0x = 0x70003000;
    matrix_rotate_y(-1.5707963f);
    temp_v1 = vec_add(vec_scale(mat_apply(matrix_top(), var_s1), -28.0f), pcpyld_0b(pextlw_a0(8.0f)));
    matrix_pop();
    return vec_add(var_s2, temp_v1);
}

s32 monkey_base_gondola_update(s32 arg0, s32 arg1) {
    s32 owner, a, work, state, body, target;
    s32 next, flags, still;
    s128 pos;

again:
    owner = monkey_task_owner(arg0);
    a = monkey_lamp(owner);
    work = func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    body = monkey_model(owner);
    target = monkey_sensor(owner);
    if (state == 0) {
        next = M2C_FIELD(work, s32 *, 4);
        flags = 0;
        still = 0;
        if (next == 8) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_blow(arg0, (s128) 0, 4);
                func_0011AAB0(owner);
            }
            next = 9;
        } else if (M2C_FIELD(work, s32 *, 8) & 4) {
            flags = 3;
            next = 8;
        } else if (next == 0) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_anim(arg0, M2C_FIELD((void *) D_004E6D40, s128 *, 0), 0, 0);
            }
            if (func_001E32C0(target) & 2) {
                flags = 1;
                next = 6;
            }
        } else if (next == 6) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_surprise(arg0);
                func_0011AAB0(owner);
            }
            next = 9;
            still = 1;
        }
        monkey_task_run(arg0, arg1 | flags);
        if (monkey_task_has_child(arg0) == 0) {
            if (next == 9) {
                monkey_task_set_step(arg0, state + 1);
            } else {
                M2C_FIELD(work, s32 *, 4) = next;
            }
            goto again;
        }
        body_set_place(body, gondola_seat_place(M2C_FIELD(work, s32 *, 0)));
        if (still == 0) {
            body_set_direction(body, gondola_seat_direction(M2C_FIELD(work, s32 *, 0)));
        }
        func_001E32E0(target, 7);
        if (M2C_FIELD(work, s32 *, 4) != 0) {
            func_001E0D18(a, 4);
        }
        goto out;
    }
    if (state == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_turn(arg0, vec_negate(gondola_seat_direction(M2C_FIELD(work, s32 *, 0))), 1);
            M2C_FIELD(work, s32 *, 8) |= 0x20;
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 2);
            goto again;
        }
        body_set_place(body, gondola_seat_place(M2C_FIELD(work, s32 *, 0)));
        func_001E0D18(a, 4);
        goto out;
    }
    if (state == 2) {
        if (monkey_task_has_child(arg0) == 0) {
            pos = body_place(body);
            monkey_jump(arg0, vec_add(vec_add(pos, vec_scale(body_direction(body), 20.0f)), vec_only_y(-25.0f)), M2C_FIELD((void *) D_004E6D50, s128 *, 0), 0x1C, 0x1E, 6, 12.0f);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            pos = body_place(monkey_model(owner));
            func_001FE640(owner, region_find(monkey_boxes(owner), pos), 0);
            monkey_task_set_step(arg0, 3);
            goto again;
        }
        func_001E0D18(a, 4);
        goto out;
    }
    if (state == 3) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_base_default(arg0, (s128) 0, (s128) 0, (s128) 0, 3);
        }
        monkey_task_run(arg0, arg1);
        goto out;
    }
    return 3;
out:
    return 1;
}
