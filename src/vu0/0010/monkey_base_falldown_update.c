#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
extern s128 D_004E61B0[];
s32 monkey_base_falldown_update(s32, s32);
s32 map_hit_line(s128, s128, s32, s32, s32, u64);
#include "ground.h"
static inline s128 vec_drop_y2(s128 v) {
    __asm__("and %0,%0,%1" : "+r"(v) : "r"(0xFFFFFFFFULL));
    return v;
}

s128 body_place(s32) __attribute__((pure));
s128 body_direction(s32) __attribute__((pure));
s32 func_001E32C0(s32) __attribute__((pure));
s32 monkey_get_config(s32) __attribute__((pure));
s32 monkey_boxes(s32) __attribute__((pure));
s32 monkey_sensor(s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_lamp(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_step(s32) __attribute__((pure));
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s32 region_find(s32, s128);
s32 player_first(void);
void monkey_jump(s32, s128, s128, s32, s32, s32, f32);
void monkey_base_default(s32, s128, s128, s128, s32);
void monkey_surprise(s32);
void func_001E0D18(s32, s32);
void func_001FE640(s32, s32, s32);
void monkey_task_set_step(s32, s32);
void body_set_direction(s32, s128);

s32 monkey_base_falldown_update(s32 arg0, s32 arg1) {
    s32 self = monkey_task_owner(arg0);
    s32 anim = monkey_lamp(self);
    s32 work = func_001FEE58(arg0);
    s32 state = monkey_task_step(arg0);
    s32 body = monkey_model(self);
    s32 mode = monkey_sensor(self);

    if (state == 0) {
        if (M2C_FIELD(work, s32 *, 0x10) != 0 || (func_001E32C0(mode) & 2)) {
            monkey_task_run(arg0, arg1 | 1);
        } else {
            monkey_task_run(arg0, arg1);
        }
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, state + 1);
            return monkey_base_falldown_update(arg0, arg1);
        }
        return 1;
    }
    if (state == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x10) != 0) {
                monkey_task_set_step(arg0, 2);
                return monkey_base_falldown_update(arg0, arg1);
            }
            monkey_surprise(arg0);
        }
        if (M2C_FIELD(work, s32 *, 0x10) != 0) {
            monkey_task_run(arg0, arg1 | 1);
        } else {
            monkey_task_run(arg0, arg1);
        }
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, state + 1);
            return monkey_base_falldown_update(arg0, arg1);
        }
        return 1;
    }
    if (state == 2) {
        if (monkey_task_has_child(arg0) == 0) {
            s128 hit;
            s128 at = body_place(body);
            s128 dir;
            s128 from;

            if (M2C_FIELD(work, s32 *, 0x10) != 0) {
                dir = vec_is_nonzero(M2C_FIELD(work, s128 *, 0)) ? M2C_FIELD(work, s128 *, 0) : vec_negate(body_direction(body));
            } else {
                dir = vec_sub(at, M2C_FIELD(player_first(), s128 *, 0x10));
            }
            from = vec_add(at, vec_with_length(vec_drop_y2(dir), 30.0f));
            map_hit_line(from, vec_sub(from, vec_only_y(100.0f)), (s32) &hit, 0, 0, 0);
            if (M2C_FIELD(work, s32 *, 0x10) != 0) {
                monkey_jump(arg0, hit, D_004E61B0[0], 0, 0x1A, 9, 10.0f);
                body_set_direction(body, vec_negate(dir));
            } else {
                s32 p;

                at = hit;
                p = monkey_get_config(monkey_task_owner(arg0));

                monkey_jump(arg0, at, M2C_FIELD(p, s128 *, 0x380), M2C_FIELD(p, s32 *, 0x398), M2C_FIELD(p, s32 *, 0x394), 8, M2C_FIELD(p, f32 *, 0x390));
            }
            M2C_FIELD(work, s32 *, 0x10) = 0x20;
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            s128 at = body_place(monkey_model(self));

            at = find_ground(at, 35.0f);
            func_001FE640(self, region_find(monkey_boxes(self), at), 0);
            monkey_task_set_step(arg0, state + 1);
            return monkey_base_falldown_update(arg0, arg1);
        }
        func_001E0D18(anim, 4);
        return 1;
    }
    if (state == 3) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_base_default(arg0, (s128) 0, (s128) 0, (s128) 0, 3);
        }
        monkey_task_run(arg0, arg1);
        return 1;
    }
    return 3;
}
