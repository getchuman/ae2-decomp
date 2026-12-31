#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
s128 func_001182B8(s128, s32);
s32 monkey_task_run(s32, s32);
static inline s32 random_other(s32 n, s32 old) {
    s32 r;

    do {
        r = random_below(n);
    } while (r == old);
    return r;
}

s32 object_find(s128);
s32 func_001E32A0(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001E32C0(s32) __attribute__((pure));
s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_sensor(s32);
s32 monkey_lamp(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_step(s32) __attribute__((pure));
s32 monkey_task_has_child(s32);
void monkey_sub_stealth(s32, s32);
void monkey_alert(s32, s32);
void monkey_relax(s32);
void monkey_surprise(s32);
void monkey_damage(s32, s128, s32);
void monkey_water(s32);
void func_001E0D18(s32, s32);

s32 monkey_base_stealth_update(s32 arg0, s32 arg1) {
    s32 owner;
    s32 q;
    s32 work;
    s32 state;
    s32 c;
    s32 e;
    s32 next;
    s32 flag;

    owner = monkey_task_owner(arg0);
    q = monkey_lamp(owner);
    work = func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    c = monkey_get_profile(owner);
    e = monkey_sensor(owner);
    if (state == 0) {
    next = M2C_FIELD(work, s32 *, 0x20);
    flag = 0;
    if (next == 8) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_damage(arg0, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s32 *, 0x24));
        }
        next = func_001E32A0(e) == 1 ? 1 : 5;
    } else if (M2C_FIELD(work, s32 *, 0x24) & 6) {
        flag = 3;
        next = 8;
    } else if (next == 4) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_water(arg0);
        }
        next = func_001E32A0(e) == 1 ? 1 : 5;
    } else if (M2C_FIELD(work, s32 *, 0x24) & 0x80) {
        flag = 3;
        next = 4;
    } else if (next == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            M2C_FIELD(work, s32 *, 0) = random_other(M2C_FIELD(work, s32 *, 4), M2C_FIELD(work, s32 *, 0));
            monkey_sub_stealth(arg0, object_find(func_001182B8(M2C_FIELD(c, s128 *, 0), M2C_FIELD(work, s32 *, 0))));
        }
        if (func_001E32C0(e) & 2) {
            flag = 1;
            next = 6;
        } else if (func_001E32C0(e) & 4) {
            flag = 1;
            next = 5;
        }
    } else if (next == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            M2C_FIELD(work, s32 *, 0) = random_other(M2C_FIELD(work, s32 *, 4), M2C_FIELD(work, s32 *, 0));
            monkey_sub_stealth(arg0, object_find(func_001182B8(M2C_FIELD(c, s128 *, 0), M2C_FIELD(work, s32 *, 0))));
        }
        if (func_001E32C0(e) & 1) {
            next = 7;
        }
    } else if (next == 5) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_alert(arg0, 1);
        }
        next = 0;
    } else if (next == 6) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_surprise(arg0);
        }
        next = 1;
    } else if (next == 7) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_relax(arg0);
        }
        next = 0;
    }
    monkey_task_run(arg0, arg1 | flag);
    if (monkey_task_has_child(arg0) == 0) {
        M2C_FIELD(work, s32 *, 0x20) = next;
        return monkey_base_stealth_update(arg0, arg1);
    }
    if (M2C_FIELD(work, s32 *, 0x20) == 1) {
        func_001E0D18(q, 3);
    }
    } else {
        return 3;
    }
    M2C_FIELD(work, s32 *, 0x24) &= 0x121;
    return 1;
}
