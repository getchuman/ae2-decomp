#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
void monkey_wizard_idle(s32);
void monkey_wizard_escape(s32, s32);
void monkey_wizard_damage(s32, s32);
void monkey_alert(s32, s32);
void monkey_relax(s32);
void monkey_surprise(s32);
void monkey_water(s32);
s32 func_001DA8F8(s32);
void object_delete(s32);
s32 func_001E32A0(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001E32C0(s32) __attribute__((pure)) __attribute__((pure));
s32 monkey_sensor(s32);
s32 monkey_task_owner(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure)) __attribute__((pure));
s32 monkey_task_step(s32) __attribute__((pure)) __attribute__((pure));
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
static inline s32 next_mode(s32 a) {
    if (func_001E32A0(a) == 1) {
        return 1;
    }
    return 5;
}

s32 monkey_base_wizard_update(s32 arg0, s32 arg1) {
    s32 owner = monkey_task_owner(arg0);
    s32 work = func_001FEE58(arg0);
    s32 state = monkey_task_step(arg0);
    s32 body = monkey_sensor(owner);
    s32 i;
    s32 mode;
    s32 flags;

    for (i = 0; i < 12; i++) {
        if (((s32 *) work)[i] != 0 && func_001DA8F8(((s32 *) work)[i]) == 0) {
            object_delete(((s32 *) work)[i]);
            ((s32 *) work)[i] = 0;
        }
    }
    if (state == 0) {
        mode = M2C_FIELD(work, s32 *, 0x30);
    flags = 0;
    if (mode == 8) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_wizard_damage(arg0, M2C_FIELD(work, s32 *, 0x34));
        }
        mode = next_mode(body);
    } else if (M2C_FIELD(work, s32 *, 0x34) & 6) {
        flags = 3;
        mode = 8;
    } else if (mode == 4) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_water(arg0);
        }
        mode = 1;
    } else if (M2C_FIELD(work, s32 *, 0x34) & 0x80) {
        flags = 3;
        mode = 4;
    } else if (mode == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_wizard_idle(arg0);
        }
        if (func_001E32C0(body) & 2) {
            flags = 1;
            mode = 6;
        } else if (func_001E32C0(body) & 4) {
            flags = 1;
            mode = 5;
        }
    } else if (mode == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_wizard_escape(arg0, work);
        }
        if (func_001E32C0(body) & 1) {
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
    monkey_task_run(arg0, arg1 | flags);
    if (monkey_task_has_child(arg0) == 0) {
        M2C_FIELD(work, s32 *, 0x30) = mode;
        return monkey_base_wizard_update(arg0, arg1);
    }
    M2C_FIELD(work, s32 *, 0x34) &= 0x121;
    return 1;
    }
    return 3;
}
