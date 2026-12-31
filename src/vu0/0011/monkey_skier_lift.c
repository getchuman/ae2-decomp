#include "common.h"
#include "m2c_macros.h"

s32 monkey_skier_lift_start(s32);
s32 monkey_skier_lift_update(s32);
void monkey_skier_lift_end(s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6820[];
s32 monkey_skier_ski_start(s32);
s32 monkey_skier_ski_update(s32, s32);
extern M2C_UNK D_004E6890[];

#include "vu0.h"

void monkey_jump(s32, s128, s128, s32, s32, s32, f32);
void monkey_skier_stun(s32);
void monkey_skier_walk(s32, s32);
void monkey_alert(s32, s32);
void monkey_relax(s32);
void monkey_surprise(s32);
void monkey_damage(s32, s128, s32);
void monkey_water(s32);
s128 direction_from_angles(s128);
s128 func_001DA710(s32) __attribute__((pure));
s128 func_001DA718(s32) __attribute__((pure));
void func_001E0D18(s32, s32);
s32 func_001E18F8(s32, s32);
s32 skier_lift_nearest(s128) __attribute__((pure));
s32 func_001E32A0(s32) __attribute__((pure));
s32 func_001E32C0(s32) __attribute__((pure));
void func_001E32C8(s32, s32);
s32 monkey_get_config(s32) __attribute__((pure));
s32 monkey_sensor(s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_lamp(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_step(s32) __attribute__((pure));
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s128 body_place(s32) __attribute__((pure));

void monkey_skier_lift(s32 arg0, s32 arg1) {
    u8 sp[0x100];

    M2C_FIELD(sp, s32 *, 0x0) = arg1;
    monkey_task_push(arg0, (s32) (void *)D_004E6820, (s32) sp, (s32) monkey_skier_lift_start, (s32) monkey_skier_lift_update, (s32) monkey_skier_lift_end);
}

void monkey_skier_ski(s32 arg0, s32 arg1) {
    u8 sp[0x100];

    M2C_FIELD(sp, s32 *, 0x0) = arg1;
    monkey_task_push(arg0, (s32) (void *)D_004E6890, (s32) sp, (s32) monkey_skier_ski_start, (s32) monkey_skier_ski_update, 0);
}

s32 monkey_base_skier_update(s32 arg0, s32 arg1) {
    s32 owner;
    s32 a;
    s32 work;
    s32 state;
    s32 body;
    s32 b;
    s32 flags;
    s32 mode;
    s32 t;
    s128 p;
    s32 data;
    s32 found;

    owner = monkey_task_owner(arg0);
    a = monkey_lamp(owner);
    work = func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    body = monkey_model(owner);
    b = monkey_sensor(owner);
    if (state == 0) {
        M2C_FIELD(work, s32 *, 0x28) = M2C_FIELD(work, s32 *, 0x24) = 0;
        func_001E32C8(b, 4);
        monkey_task_set_step(arg0, 1);
        return monkey_base_skier_update(arg0, arg1);
    }
    if (state == 1) {
        flags = 0;
        mode = M2C_FIELD(work, s32 *, 0x24);
        if (mode == 8) {
            if (monkey_task_has_child(arg0) == 0) {
                if (M2C_FIELD(work, s32 *, 0x28) & 0x100) {
                    monkey_skier_stun(arg0);
                } else {
                    monkey_damage(arg0, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s32 *, 0x28));
                }
            }
            mode = (func_001E32A0(b) == 1) ? 1 : 5;
        } else if (M2C_FIELD(work, s32 *, 0x28) & 6) {
            flags = 3;
            mode = 8;
        } else if (mode == 4) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_water(arg0);
            }
            mode = (func_001E32A0(b) == 1) ? 1 : 5;
        } else if (M2C_FIELD(work, s32 *, 0x28) & 0x80) {
            flags = 3;
            mode = 4;
        } else if (mode == 0) {
            if (monkey_task_has_child(arg0) == 0) {
                M2C_FIELD(work, s32 *, 0x0) = skier_lift_nearest(body_place(body));
                monkey_skier_walk(arg0, M2C_FIELD(work, s32 *, 0x0));
            }
            if (func_001E32C0(b) & 2) {
                flags = 1;
                mode = 6;
            } else if (func_001E32C0(b) & 4) {
                flags = 1;
                mode = 5;
            } else {
                mode = 9;
            }
        } else if (mode == state) {
            if (monkey_task_has_child(arg0) == 0) {
                M2C_FIELD(work, s32 *, 0x0) = skier_lift_nearest(body_place(body));
                monkey_skier_walk(arg0, M2C_FIELD(work, s32 *, 0x0));
            }
            if (func_001E32C0(b) & 1) {
                flags = 1;
                mode = 7;
            } else {
                mode = 9;
            }
        } else if (mode == 5) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_alert(arg0, 1);
            }
            mode = 0;
        } else if (mode == 6) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_surprise(arg0);
            }
            mode = 1;
        } else if (mode == 7) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_relax(arg0);
            }
            mode = 0;
        }
        monkey_task_run(arg0, arg1 | flags);
        if (monkey_task_has_child(arg0) == 0) {
            if (mode == 9) {
                monkey_task_set_step(arg0, state + 1);
            } else {
                M2C_FIELD(work, s32 *, 0x24) = mode;
            }
            return monkey_base_skier_update(arg0, arg1);
        }
        goto wait;
    }
    if (state == 2) {
        if (monkey_task_has_child(arg0) == 0) {
            t = func_001E18F8(M2C_FIELD(work, s32 *, 0x0), 0);
            p = vec_scale(direction_from_angles(func_001DA718(t)), 60.0f);
            p = vec_add(func_001DA710(t), p);
            data = monkey_get_config(monkey_task_owner(arg0));
            monkey_jump(arg0, p, M2C_FIELD(data, s128 *, 0x360), M2C_FIELD(data, s32 *, 0x378), M2C_FIELD(data, s32 *, 0x374), 0, M2C_FIELD(data, f32 *, 0x370));
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 3);
            return monkey_base_skier_update(arg0, arg1);
        }
        if (func_001E32A0(b) == 1) {
            func_001E0D18(a, 3);
        }
        goto wait;
    }
    if (state == 3) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_skier_lift(arg0, M2C_FIELD(work, s32 *, 0x0));
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 4);
            return monkey_base_skier_update(arg0, arg1);
        }
        goto wait;
    }
    if (state == 4) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_skier_ski(arg0, M2C_FIELD(work, s32 *, 0x20));
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 0);
            return monkey_base_skier_update(arg0, arg1);
        }
        goto wait;
    }
    return 3;
    wait:
    M2C_FIELD(work, s32 *, 0x28) &= 0x21;
    return 1;
}
