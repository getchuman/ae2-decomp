#include "common.h"
#include "m2c_macros.h"

s32 monkey_cyborg_shoot_start(s32);
s32 monkey_cyborg_shoot_update(s32, s32);
void monkey_cyborg_shoot_end(s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6630[];

#include "mmi.h"
#include "version.h"

void monkey_guard(s32);
void monkey_cyborg_hover(s32);
void monkey_escmove_noact(s32);
s32 func_001DFE18(s32);
void func_001DFE58(s32, s32);
void func_001E0D18(s32, s32);
s32 func_001E32C0(s32);
void func_001E32C8(s32, s32);
s128 func_001E3378(s32, s128, s32);
s32 monkey_get_profile(s32);
void func_001FE610(s32, s32);
s32 monkey_sensor(s32);
s32 monkey_count(s32);
s32 monkey_model(s32);
s32 monkey_lamp(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s128 body_direction(s32);

void monkey_cyborg_shoot(s32 arg0) {
    monkey_task_push(arg0, (s32) (void *)D_004E6630, 0, (s32) monkey_cyborg_shoot_start, (s32) monkey_cyborg_shoot_update, (s32) monkey_cyborg_shoot_end);
}

s32 monkey_cyborg_escape_update(s32 arg0, s32 arg1) {
    s32 owner;
    s32 a;
    s32 c;
    s32 work;
    s32 state;
    s32 d;
    s32 body;
    s32 b;
    s32 r;

    owner = monkey_task_owner(arg0);
    a = monkey_lamp(owner);
    c = monkey_count(owner);
    work = func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    d = monkey_get_profile(owner);
    body = monkey_model(owner);
    b = monkey_sensor(owner);
    if ((arg1 & 3) && monkey_task_has_child(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_escmove_noact(arg0);
        }
        r = func_001DFE18(c);
        if (r == 3) {
            M2C_FIELD(work, s32 *, 0x0) = r;
        } else if (r == 0) {
            goto known;
        } else if (r == 1) {
            M2C_FIELD(work, s128 *, 0x10) = func_001E3378(owner, body_direction(body), work + 0x20);
            if (vec_is_nonzero(M2C_FIELD(work, s128 *, 0x10)) != 0) {
            known:
                M2C_FIELD(work, s32 *, 0x0) = r;
            } else {
                M2C_FIELD(work, s32 *, 0x0) = -1;
            }
        } else {
            if (r != -1) {
                func_001DFE58(c, r);
            }
            M2C_FIELD(work, s32 *, 0x0) = -1;
        }
        if (M2C_FIELD(work, s32 *, 0x0) != -1) {
            monkey_task_run(arg0, arg1 | 2);
        } else {
            monkey_task_run(arg0, arg1);
        }
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, state + 1);
            return monkey_cyborg_escape_update(arg0, arg1);
        }
        goto wait;
    }
    if (state == 1) {
        if (monkey_task_has_child(arg0) == 0 && M2C_FIELD(work, s32 *, 0x0) == 0) {
            monkey_guard(arg0);
        }
        r = monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            if (r == 2) {
                func_001FE610(owner, FRAMES_DOWN(0x22));
            }
            func_001DFE58(c, M2C_FIELD(work, s32 *, 0x0));
            monkey_task_set_step(arg0, state + 1);
            return monkey_cyborg_escape_update(arg0, arg1);
        }
        goto wait;
    }
    if (state == 2) {
        if (monkey_task_has_child(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x0) == 1) {
                monkey_cyborg_hover(arg0);
            } else if (M2C_FIELD(d, s32 *, 0x260) >= 0) {
                monkey_cyborg_shoot(arg0);
            }
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            func_001DFE58(c, M2C_FIELD(work, s32 *, 0x0));
            monkey_task_set_step(arg0, 0);
            return monkey_cyborg_escape_update(arg0, arg1);
        }
        goto wait;
    }
    return 3;
    wait:
    if (func_001E32C0(b) & 8) {
        func_001E32C8(b, 8);
    }
    func_001E0D18(a, 3);
    return 1;
}
