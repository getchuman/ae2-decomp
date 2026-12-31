#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
void monkey_anim(s32, s128, s32, s32);
void monkey_stun(s32);
void monkey_shoot(s32);
void monkey_mgun(s32);
void monkey_base_default(s32, s128, s128, s128, s32);
void monkey_inst(s32, s128);
void monkey_relax(s32);
void monkey_surprise(s32);
void monkey_damage(s32, s128, s32);
void monkey_water(s32);
void monkey_attract(s32);
void func_001E0D18(s32, s32);
void func_001E32A8(s32, s32);
s32 func_001E32C0(s32);
void func_001E32C8(s32, s32);
void func_001E32E0(s32, s32);
s32 monkey_get_profile(s32);
s32 monkey_sensor(s32);
s32 monkey_model(s32);
s32 monkey_lamp(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s128 body_place(s32);
s32 player_first(void);

extern M2C_UNK D_004E6E10[];

static inline s32 player_near(s32 owner) {
    s32 data = monkey_get_profile(owner);
    f32 radius = float_max(M2C_FIELD(data, f32 *, 0x26C), M2C_FIELD(data, f32 *, 0x29C));

    if (vec_is_nonzero(M2C_FIELD(data, s128 *, 0x100)) != 0) {
        s128 point = M2C_FIELD(player_first(), s128 *, 0x10);

        return vec_x(vec_distance(body_place(monkey_model(owner)), point)) < radius;
    }
    return 0;
}

s32 monkey_base_bouncer_update(s32 arg0, s32 arg1) {
    s32 owner = monkey_task_owner(arg0);
    s32 context = monkey_lamp(owner);
    s32 work = func_001FEE58(arg0);
    s32 phase = monkey_task_step(arg0);
    s32 data = monkey_get_profile(owner);
    s32 control = monkey_sensor(owner);
    s32 extra;
    s32 state;
    s32 status;

    if (phase == 0) {
        extra = 0;
        state = M2C_FIELD(work, s32 *, 0x30);
        if (M2C_FIELD(work, s32 *, 0x34) & 0x100) {
            extra = 3;
        } else if (state == 8) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_damage(arg0, (s128) 0, M2C_FIELD(work, s32 *, 0x34));
            }
            state = 1;
        } else if (M2C_FIELD(work, s32 *, 0x34) & 6) {
            extra = 3;
            state = 8;
        } else if (state == 3) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_attract(arg0);
            }
            state = 1;
        } else if (M2C_FIELD(work, s32 *, 0x34) & 0x40) {
            extra = 3;
            state = 3;
        } else if (state == 4) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_water(arg0);
            }
            state = 1;
        } else if (M2C_FIELD(work, s32 *, 0x34) & 0x80) {
            extra = 3;
            state = 4;
        } else if (state == 0) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_inst(arg0, M2C_FIELD(work, s128 *, 0x10));
            }
            if (func_001E32C0(control) & 6) {
                extra = 1;
                state = 6;
            }
        } else if (state == 1) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_inst(arg0, M2C_FIELD(work, s128 *, 0x20));
                func_001E32A8(control, 1);
            }
            if (player_near(owner)) {
                extra = 1;
                state = 9;
            } else if (func_001E32C0(control) & 1) {
                extra = 1;
                state = 7;
            } else if (func_001E32C0(control) & 8) {
                func_001E32C8(control, 8);
            }
        } else if (state == 6) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_surprise(arg0);
            }
            state = 1;
        } else if (state == 7) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_relax(arg0);
            }
            state = 0;
        } else if (state == 9) {
            if (monkey_task_has_child(arg0) == 0) {
                if (M2C_FIELD(data, s32 *, 0x260) < 0) {
                    monkey_mgun(arg0);
                } else {
                    monkey_shoot(arg0);
                }
            }
            if (!player_near(owner)) {
                state = 1;
            }
        }
        status = monkey_task_run(arg0, arg1 | extra);
        if (monkey_task_has_child(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x34) & 0x100) {
                M2C_FIELD(work, s32 *, 0x30) = 8;
                monkey_task_set_step(arg0, phase + 1);
            } else if (M2C_FIELD(work, s32 *, 0x30) == 3 && status == 3) {
                monkey_task_set_step(arg0, phase + 1);
            } else {
                M2C_FIELD(work, s32 *, 0x30) = state;
            }
            return monkey_base_bouncer_update(arg0, arg1);
        }
        if (M2C_FIELD(work, s32 *, 0x30) == 1) {
            func_001E0D18(context, 3);
        }
        func_001E32E0(control, 1);
    } else if (phase == 1) {
        if (monkey_task_has_child(arg0) == 0 && M2C_FIELD(work, s32 *, 0x30) != 3) {
            monkey_anim(arg0, M2C_FIELD((void *)D_004E6E10, s128 *, 0), 0, 0);
            M2C_FIELD(work, s32 *, 0x34) |= 0x20;
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, phase + 1);
            return monkey_base_bouncer_update(arg0, arg1);
        }
        func_001E0D18(context, 4);
    } else if (phase == 2) {
        if (monkey_task_has_child(arg0) == 0 && M2C_FIELD(work, s32 *, 0x30) != 3) {
            monkey_stun(arg0);
            M2C_FIELD(work, s32 *, 0x34) &= ~0x20;
        }
        if (M2C_FIELD(work, s32 *, 0x34) & 0xC6) {
            monkey_task_run(arg0, arg1 | 1);
        } else {
            monkey_task_run(arg0, arg1);
        }
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, phase + 1);
            return monkey_base_bouncer_update(arg0, arg1);
        }
    } else if (phase == 3) {
        if (monkey_task_has_child(arg0) == 0) {
            if ((M2C_FIELD(work, s32 *, 0x34) & 0x40) || M2C_FIELD(work, s32 *, 0x30) == 3) {
                monkey_base_default(arg0, (s128) 0, (s128) 0, (s128) 0, 3);
            } else {
                monkey_base_default(arg0, (s128) 0, (s128) 0, (s128) 0, 5);
                func_001E32A8(control, 1);
            }
            M2C_FIELD(work, s32 *, 0x34) |= 0x20;
        }
        monkey_task_run(arg0, arg1);
    } else {
        return 3;
    }
    M2C_FIELD(work, s32 *, 0x34) &= 0x121;
    return 1;
}
