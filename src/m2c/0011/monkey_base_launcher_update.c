#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
void monkey_sub_launcher_move(s32, s32);
void monkey_idle(s32, s128);
void monkey_alert(s32, s32);
void monkey_relax(s32);
void monkey_surprise(s32);
void monkey_damage(s32, s128, s32);
void monkey_water(s32);
s128 func_001DA980(s32, s32, s128);
s32 func_001DDE68(s32) __attribute__((pure));
s32 launcher_nearest(void);
void func_001DDFB8(s32);
s32 func_001E32A0(s32) __attribute__((pure));
void func_001E32A8(s32, s32);
s32 func_001E32C0(s32) __attribute__((pure));
s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_sensor(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_step(s32) __attribute__((pure));
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);

static inline s32 next_mode(s32 a) {
    if (func_001E32A0(a) == 1) {
        return 1;
    }
    return 5;
}

s32 monkey_base_launcher_update(s32 arg0, s32 arg1) {
    s32 owner;
    s32 work;
    s32 state;
    s32 a;
    s32 b;
    s32 flags;
    s32 mode;
    s32 r;

    owner = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    a = monkey_get_profile(owner);
    b = monkey_sensor(owner);
    if (state == 0) {
        if (monkey_task_has_child(arg0) != 0) {
            monkey_task_run(arg0, arg1);
            if (monkey_task_has_child(arg0) != 0) {
                goto wait;
            }
            M2C_FIELD(work, s32 *, 0x30) = 1;
            func_001E32A8(b, 1);
        }
        monkey_task_set_step(arg0, 1);
        return monkey_base_launcher_update(arg0, arg1);
    }
    if (state == 1) {
        flags = 0;
        mode = M2C_FIELD(work, s32 *, 0x30);
        if (mode == 8) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_damage(arg0, M2C_FIELD(work, s128 *, 0x20), M2C_FIELD(work, s32 *, 0x34));
            }
            mode = next_mode(b);
        } else if (M2C_FIELD(work, s32 *, 0x34) & 6) {
            flags = 3;
            mode = 8;
        } else if (mode == 4) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_water(arg0);
            }
            mode = (func_001E32A0(b) == 1) ? 1 : 5;
        } else if (M2C_FIELD(work, s32 *, 0x34) & 0x80) {
            flags = 3;
            mode = 4;
        } else if (mode == 0) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_idle(arg0, M2C_FIELD(work, s128 *, 0x10));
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
                if (M2C_FIELD(work, s32 *, 0x0) != 0) {
                    func_001DDFB8(M2C_FIELD(work, s32 *, 0x0));
                }
                M2C_FIELD(work, s32 *, 0x0) = launcher_nearest();
                monkey_sub_launcher_move(arg0, M2C_FIELD(work, s32 *, 0x0));
            }
            if (func_001E32C0(b) & 1) {
                flags = 1;
                mode = 7;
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
        r = monkey_task_run(arg0, arg1 | flags);
        if (monkey_task_has_child(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x30) == 1 && r == 3) {
                func_001DA980(func_001DDE68(M2C_FIELD(work, s32 *, 0x0)), 0x37, M2C_FIELD(a, s128 *, 0x30));
                M2C_FIELD(work, s32 *, 0x0) = 0;
                monkey_task_set_step(arg0, state + 1);
            } else {
                if (M2C_FIELD(work, s32 *, 0x0) != 0) {
                    func_001DDFB8(M2C_FIELD(work, s32 *, 0x0));
                    M2C_FIELD(work, s32 *, 0x0) = 0;
                }
                M2C_FIELD(work, s32 *, 0x30) = mode;
            }
            return monkey_base_launcher_update(arg0, arg1);
        }
    wait:
        M2C_FIELD(work, s32 *, 0x34) &= 0x121;
        return 1;
    }
    return 3;
}
