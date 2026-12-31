#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
void monkey_jump(s32, s128, s128, s32, s32, s32, f32);
void monkey_base_default(s32, s128, s128, s128, s32);
s32 map_hit_line(s128, s128, s32, s32, s32, u64);
void monkey_set_flags(s32, s32);
s32 monkey_boxes(s32);
void func_001FE640(s32, s32, s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s32 region_find(s32, s128);
s128 body_place(s32) __attribute__((pure));
s32 player_vehicle_kind(void);
s32 player_vehicle(void);

extern M2C_UNK D_004E7070[];

static inline s128 find_ground(s128 pos, f32 down) {
    s128 hit; s128 normal; s128 near; s128 far; u64 mask; s128 y; s128 r; s128 q;
    near = vec_scale(vec_axis_y(), 5.0f);
    far = vec_scale(vec_axis_y(), down);
    if (player_vehicle_kind() == 3) { mask = (u32) player_vehicle(); } else { mask = 0; }
    if (map_hit_line(vec_add(pos, near), vec_sub(pos, far), (s32) &hit, (s32) &normal, 7, mask) == 2) { r = hit; } else if (map_hit_line(vec_add(pos, far), vec_sub(pos, near), (s32) &hit, (s32) &normal, 7, mask) == 2) { r = hit; } else { r = pos; }
    return r;
}

s32 monkey_base_toilet_update(s32 arg0, s32 arg1) {
    s32 owner;
    s32 work;
    s32 state;
    s128 p;
    s128 q;

    owner = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    if (state == 0) {
        if (--M2C_FIELD(work, s32 *, 0x30) != -1) {
            goto out;
        }
        monkey_set_flags(owner, 0);
        monkey_jump(arg0, M2C_FIELD(work, s128 *, 0x20), M2C_FIELD((void *) D_004E7070, s128 *, 0), 0x1D, 0x3C, 0, 40.0f);
        monkey_task_set_step(arg0, 1);
        return monkey_base_toilet_update(arg0, arg1);
    }
    if (state == 1) {
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, 2);
            return monkey_base_toilet_update(arg0, arg1);
        }
        goto out;
    }
    if (state == 2) {
        if (monkey_task_has_child(arg0) == 0) {
            p = body_place(monkey_model(owner));
            p = find_ground(p, 35.0f);
            func_001FE640(owner, region_find(monkey_boxes(owner), p), 0);
            monkey_base_default(arg0, (s128) 0, M2C_FIELD(work, s128 *, 0x0), M2C_FIELD(work, s128 *, 0x10), 0);
        }
        monkey_task_run(arg0, arg1);
        goto out;
    }
    return 3;
out:
    return 1;
}
