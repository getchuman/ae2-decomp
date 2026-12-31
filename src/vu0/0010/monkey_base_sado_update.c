#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
void monkey_base_default(s32, s128, s128, s128, s32);
s32 map_hit_line(s128, s128, s32, s32, s32, u64);
s32 func_001DA6F8(s32) __attribute__((pure));
s128 object_position(s32);
s128 object_direction(s32) __attribute__((pure));
s32 func_001DA8C8(s32);
s32 func_001E32C0(s32) __attribute__((pure));
void func_001E32E0(s32, s32);
s32 monkey_boxes(s32) __attribute__((pure));
void func_001FE640(s32, s32, s32);
s32 monkey_sensor(s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_step(s32) __attribute__((pure));
void monkey_task_set_step(s32, s32);
s32 monkey_task_run(s32, s32);
s32 region_find(s32, s128);
s128 body_place(s32) __attribute__((pure));
s128 body_set_place(s32, s128);
void body_set_direction(s32, s128);
s32 player_vehicle_kind(void) __attribute__((pure));
s32 player_vehicle(void) __attribute__((pure));

static inline s128 find_ground(s128 pos, f32 down) {
    s128 hit; s128 normal; s128 near; s128 far; u64 mask; s128 y; s128 r; s128 q;
    near = vec_scale(vec_axis_y(), 5.0f);
    far = vec_scale(vec_axis_y(), down);
    if (player_vehicle_kind() == 3) { mask = (u32) player_vehicle(); } else { mask = 0; }
    if (map_hit_line(vec_add(pos, near), vec_sub(pos, far), (s32) &hit, (s32) &normal, 7, mask) == 2) { r = hit; } else if (map_hit_line(vec_add(pos, far), vec_sub(pos, near), (s32) &hit, (s32) &normal, 7, mask) == 2) { r = hit; } else { r = pos; }
    return r;
}

s32 monkey_base_sado_update(s32 arg0, s32 arg1) {
    s32 owner;
    s32 work;
    s32 state;
    s32 body;
    s32 b;
    s128 p;
    s128 v;
    s32 t;
    s128 q;
    owner = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    body = monkey_model(owner);
    b = monkey_sensor(owner);
    if (state == 0) {
        v = vec_set(80.0f, 6.0f, 80.0f, 0.0f);
        t = func_001DA6F8(M2C_FIELD(work, s32 *, 0x0));
        if ((func_001DA8C8(t) & 0x1800) == 0x800) {
            M2C_FIELD(work, s32 *, 0x4) &= ~0x20;
            p = body_place(monkey_model(owner));
            p = find_ground(p, 35.0f);
            func_001FE640(owner, region_find(monkey_boxes(owner), p), 0);
            monkey_task_set_step(arg0, state + 1);
            return monkey_base_sado_update(arg0, arg1);
        }
        body_set_place(body, vec_add(object_position(t), v));
        body_set_direction(body, object_direction(t));
        func_001E32E0(b, 7);
        goto out;
    }
    if (state == 1) {
        if (M2C_FIELD(work, s32 *, 0x4) & 4) {
            monkey_base_default(arg0, (s128) 0, (s128) 0, (s128) 0, 5);
            M2C_FIELD(work, s32 *, 0x4) |= 0x20;
            monkey_task_set_step(arg0, 2);
            return monkey_base_sado_update(arg0, arg1);
        }
        if (func_001E32C0(b) & 2) {
            monkey_base_default(arg0, (s128) 0, (s128) 0, (s128) 0, 4);
            M2C_FIELD(work, s32 *, 0x4) |= 0x20;
            monkey_task_set_step(arg0, 2);
            return monkey_base_sado_update(arg0, arg1);
        }
        goto out;
    }
    if (state == 2) {
        monkey_task_run(arg0, arg1);
        goto out;
    }
    return 3;
out:
    return 1;
}
