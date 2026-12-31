#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
void monkey_stun(s32);
void monkey_jump(s32, s128, s128, s32, s32, s32, f32);
void monkey_mgun(s32);
void monkey_base_default(s32, s128, s128, s128, s32);
void monkey_inst(s32, s128);
void monkey_escape(s32, s128);
void monkey_relax(s32);
void monkey_surprise(s32);
void monkey_damage(s32, s128, s32);
void monkey_water(s32);
void monkey_attract(s32);
s32 func_001D2D68(s128, s128, s32, s32);
s32 func_001DA6F8(s32);
s32 func_001DA8C8(s32);
void func_001E0D18(s32, s32);
void func_001E32A8(s32, s32);
s32 func_001E32C0(s32);
void func_001E32C8(s32, s32);
s32 monkey_get_profile(s32);
s32 monkey_boxes(s32);
void func_001FE640(s32, s32, s32);
s32 monkey_sensor(s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_lamp(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
void monkey_task_pop(s32);
s32 monkey_task_run(s32, s32);
s32 region_find(s32, s128);
s128 body_place(s32) __attribute__((pure));
s32 player_first(void);

extern M2C_UNK D_004E6E30[];

/* 1 if the player is within the larger of the two distances of the actor's data. The names are guesses. */
static inline s32 player_is_near(s32 actor) {
    s32 data = monkey_get_profile(actor);
    f32 radius = float_max(M2C_FIELD(data, f32 *, 0x26C), M2C_FIELD(data, f32 *, 0x29C));

    if (vec_is_nonzero(M2C_FIELD(data, s128 *, 0x100))) {
        VecUnion distance;
        s128 to = M2C_FIELD(player_first(), s128 *, 0x10);

        distance.v = vec_distance(body_place(monkey_model(actor)), to);
        return distance.f[0] < radius;
    }
    return 0;
}

s32 monkey_base_drifter_update(s32 arg0, s32 arg1) {
    s128 hit;
    s128 normal;
    s128 origin;
    s128 position;
    s32 actor = monkey_task_owner(arg0);
    s32 channel = monkey_lamp(actor);
    s32 work = func_001FEE58(arg0);
    s32 phase = monkey_task_step(arg0);
    s32 data = monkey_get_profile(actor);
    s32 model = monkey_model(actor);
    s32 flags = monkey_sensor(actor);
    s32 mask;
    s32 next;

    if (phase == 0) {
        mask = 0;
        next = M2C_FIELD(work, s32 *, 0x40);
        if (func_001DA8C8(func_001DA6F8(M2C_FIELD(work, s32 *, 0))) & 1) {
            monkey_task_pop(arg0);
            monkey_task_set_step(arg0, 1);
            return monkey_base_drifter_update(arg0, arg1);
        }
        if (M2C_FIELD(work, s32 *, 0x40) == 8) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_damage(arg0, M2C_FIELD(work, s128 *, 0x30), M2C_FIELD(work, s32 *, 0x44));
            }
            next = 1;
        } else if (M2C_FIELD(work, s32 *, 0x44) & 6) {
            mask = 3;
            next = 8;
        } else if (M2C_FIELD(work, s32 *, 0x40) == 3) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_attract(arg0);
            }
            next = 1;
        } else if (M2C_FIELD(work, s32 *, 0x44) & 0x40) {
            mask = 3;
            next = 3;
        } else if (M2C_FIELD(work, s32 *, 0x40) == 4) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_water(arg0);
            }
            next = 1;
        } else if (M2C_FIELD(work, s32 *, 0x44) & 0x80) {
            mask = 3;
            next = 4;
        } else if (M2C_FIELD(work, s32 *, 0x40) == 0) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_inst(arg0, M2C_FIELD(work, s128 *, 0x10));
            } else if (func_001E32C0(flags) & 6) {
                mask = 1;
                next = 6;
            }
        } else if (M2C_FIELD(work, s32 *, 0x40) == 1) {
            if (monkey_task_has_child(arg0) == 0) {
                if (vec_is_nonzero(M2C_FIELD(data, s128 *, 0x100))) {
                    monkey_escape(arg0, M2C_FIELD(work, s128 *, 0x20));
                } else {
                    monkey_escape(arg0, (s128) 0);
                }
            }
            if (player_is_near(actor)) {
                mask = 1;
                next = 9;
            } else if (func_001E32C0(flags) & 1) {
                mask = 1;
                next = 7;
            } else if (func_001E32C0(flags) & 8) {
                func_001E32C8(flags, 8);
            }
        } else if (M2C_FIELD(work, s32 *, 0x40) == 6) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_surprise(arg0);
            }
            next = 1;
        } else if (M2C_FIELD(work, s32 *, 0x40) == 7) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_relax(arg0);
            }
            next = 0;
        } else if (M2C_FIELD(work, s32 *, 0x40) == 9) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_mgun(arg0);
            }
            if (!player_is_near(actor)) {
                next = 1;
            }
        }
        monkey_task_run(arg0, arg1 | mask);
        if (monkey_task_has_child(arg0) == 0) {
            M2C_FIELD(work, s32 *, 0x40) = next;
            return monkey_base_drifter_update(arg0, arg1);
        }
    } else if (phase == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            origin = body_place(model);
            func_001D2D68(origin, vec_sub(origin, vec_only_y((50.0f))), (s32) &hit, (s32) &normal);
            monkey_jump(arg0, hit, M2C_FIELD((void *)D_004E6E30, s128 *, 0), 0, 0x10, 0, 5.0f);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            position = body_place(monkey_model(actor));
            func_001FE640(actor, region_find(monkey_boxes(actor), position), 0);
            monkey_task_set_step(arg0, 2);
            return monkey_base_drifter_update(arg0, arg1);
        }
        func_001E0D18(channel, 4);
    } else if (phase == 2) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_stun(arg0);
            M2C_FIELD(work, s32 *, 0x44) &= ~0x20;
        }
        if (M2C_FIELD(work, s32 *, 0x44) & 0xC6) {
            monkey_task_run(arg0, arg1 | 1);
        } else {
            monkey_task_run(arg0, arg1);
        }
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, phase + 1);
            return monkey_base_drifter_update(arg0, arg1);
        }
    } else if (phase == 3) {
        if (monkey_task_has_child(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x44) & 0x40) {
                monkey_base_default(arg0, (s128) 0, (s128) 0, (s128) 0, 3);
            } else {
                monkey_base_default(arg0, (s128) 0, (s128) 0, (s128) 0, 5);
                func_001E32A8(flags, 1);
            }
            M2C_FIELD(work, s32 *, 0x44) |= 0x20;
        }
        monkey_task_run(arg0, arg1);
    } else {
        return 3;
    }
    M2C_FIELD(work, s32 *, 0x44) &= 0x121;
    return 1;
}
