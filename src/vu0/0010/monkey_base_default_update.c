#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
void monkey_banana(s32);
void monkey_idle(s32, s128);
void monkey_escape(s32, s128);
void monkey_alert(s32, s32);
void monkey_relax(s32);
void monkey_surprise(s32);
void monkey_damage(s32, s128, s32);
void monkey_water(s32);
void monkey_attract(s32);
s32 func_001C6480(s128);
s32 func_001E0BA8(void) __attribute__((pure)) __attribute__((pure));
s32 func_001E32A0(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001E32C0(s32) __attribute__((pure)) __attribute__((pure));
s32 monkey_get_profile(s32) __attribute__((pure)) __attribute__((pure));
s32 monkey_sensor(s32);
s32 monkey_marks(s32) __attribute__((pure)) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure)) __attribute__((pure));
s32 monkey_task_step(s32) __attribute__((pure)) __attribute__((pure));
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s32 func_002087A8(s32);
static inline s32 next_mode(s32 a) {
    if (func_001E32A0(a) == 1) {
        return 1;
    }
    return 5;
}
static inline s32 is_seen_b(s32 owner) {
    if (func_001E0BA8() == 0 && M2C_FIELD(monkey_get_profile(owner), s32 *, 0x124) != 0) {
        return func_001C6480(mat_apply((void *) func_002087A8(M2C_FIELD(monkey_marks(owner), s32 *, 0)), vec_unit_w()));
    }
    return 0;
}

s32 monkey_base_default_update(s32 arg0, s32 arg1) {
    s32 owner = monkey_task_owner(arg0);
    s32 work = func_001FEE58(arg0);
    s32 state = monkey_task_step(arg0);
    s32 body = monkey_sensor(owner);

    if (state == 0) {
        s32 mode = M2C_FIELD(work, s32 *, 0x40);
        s32 flags = 0;

        if (mode == 8) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_damage(arg0, M2C_FIELD(work, s128 *, 0x30), M2C_FIELD(work, s32 *, 0x44));
            }
            if (func_001E32A0(body) == 1) {
                mode = 1;
            } else {
                mode = (arg1 & 0x20) ? 0 : 5;
            }
        } else if (M2C_FIELD(work, s32 *, 0x44) & 6) {
            flags = 3;
            mode = 8;
        } else if (mode == 3) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_attract(arg0);
            }
            mode = next_mode(body);
        } else if (M2C_FIELD(work, s32 *, 0x44) & 0x40) {
            flags = 3;
            mode = 3;
        } else if (mode == 4) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_water(arg0);
            }
            mode = next_mode(body);
        } else if (M2C_FIELD(work, s32 *, 0x44) & 0x80) {
            flags = 3;
            mode = 4;
        } else if (mode == 0) {
            if (monkey_task_has_child(arg0) == 0) {
                if ((M2C_FIELD(work, s32 *, 0x44) & 1) && vec_is_nonzero(M2C_FIELD(work, s128 *, 0))) {
                    monkey_idle(arg0, M2C_FIELD(work, s128 *, 0));
                    M2C_FIELD(work, s32 *, 0x44) &= ~1;
                } else {
                    monkey_idle(arg0, M2C_FIELD(work, s128 *, 0x10));
                }
            }
            if (func_001E32C0(body) & 2) {
                flags = 1;
                mode = 6;
            } else if (!(arg1 & 0x20)) {
                if (func_001E32C0(body) & 4) {
                    flags = 1;
                    mode = 5;
                } else if (is_seen_b(owner)) {
                    flags = 1;
                    mode = 2;
                }
            }
        } else if (mode == 1) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_escape(arg0, M2C_FIELD(work, s128 *, 0x20));
            }
            if (func_001E32C0(body) & 1) {
                flags = 1;
                mode = 7;
            }
        } else if (mode == 2) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_banana(arg0);
            }
            mode = 0;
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
            M2C_FIELD(work, s32 *, 0x40) = mode;
            return monkey_base_default_update(arg0, arg1);
        }
        goto wait;
    }
    return 3;
wait:
    M2C_FIELD(work, s32 *, 0x44) &= 0x121;
    return 1;
}
