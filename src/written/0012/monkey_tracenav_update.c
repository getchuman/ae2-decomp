#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

/* The names in this file are guesses. */

void monkey_turn(s32, s128, s32);
void monkey_walk(s32, s128, s128, s32, s32);
void monkey_tracemp(s32, s32, s32);
void monkey_jump(s32, s128, s128, s32, s32, s32, f32);
s32 map_hit_line(s128, s128, s32, s32, s32, u64);
s32 monkey_get_config(s32);
s32 monkey_model(s32);
/* matching device: monkey_task_owner is declared pure, so that the compiler may move them. */
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s32 path_new(s128, s32);
void func_00200730(s32);
s32 func_00200830(s32, s128, s32);
s32 func_00201620(s32);
s128 func_00201628(s32);
s32 func_00201638(s32);
s128 body_place(s32);
s32 player_vehicle_kind(void);
s32 player_vehicle(void);

/* Starts a jump to a place with one of six sets of numbers. */
static inline void jump_to(s32 arg0, s128 to, s32 kind) {
    s32 data = monkey_get_config(monkey_task_owner(arg0));

    if (kind == 1) {
        monkey_jump(arg0, to, M2C_FIELD(data, s128 *, 0x380), M2C_FIELD(data, s32 *, 0x398), M2C_FIELD(data, s32 *, 0x394), 8, M2C_FIELD(data, f32 *, 0x390));
    } else if (kind == 2) {
        monkey_jump(arg0, to, M2C_FIELD(data, s128 *, 0x3A0), M2C_FIELD(data, s32 *, 0x3B8), M2C_FIELD(data, s32 *, 0x3B4), 0, M2C_FIELD(data, f32 *, 0x3B0));
    } else if (kind == 3) {
        monkey_jump(arg0, to, M2C_FIELD(data, s128 *, 0x3C0), M2C_FIELD(data, s32 *, 0x3D8), M2C_FIELD(data, s32 *, 0x3D4), 8, M2C_FIELD(data, f32 *, 0x3D0));
    } else if (kind == 4) {
        monkey_jump(arg0, to, M2C_FIELD(data, s128 *, 0x3E0), M2C_FIELD(data, s32 *, 0x3F8), M2C_FIELD(data, s32 *, 0x3F4), 6, M2C_FIELD(data, f32 *, 0x3F0));
    } else if (kind == 5) {
        monkey_jump(arg0, to, M2C_FIELD(data, s128 *, 0x400), M2C_FIELD(data, s32 *, 0x418), M2C_FIELD(data, s32 *, 0x414), 7, M2C_FIELD(data, f32 *, 0x410));
    } else {
        monkey_jump(arg0, to, M2C_FIELD(data, s128 *, 0x360), M2C_FIELD(data, s32 *, 0x378), M2C_FIELD(data, s32 *, 0x374), 0, M2C_FIELD(data, f32 *, 0x370));
    }
}

/* The ground below a place, else the ground above it, else the place itself. */
static inline s128 ground_at(s128 pos) {
    s128 hit;
    s128 normal;
    f32 depth = 35.0f;
    s128 up = vec_scale(vec_axis_y(), 5.0f);
    s128 down = vec_scale(vec_axis_y(), depth);
    u64 mask;

    if (player_vehicle_kind() == 3) {
        mask = (u32) player_vehicle();
    } else {
        mask = 0;
    }
    if (map_hit_line(vec_add(pos, up), vec_sub(pos, down), (s32) &hit, (s32) &normal, 7, mask) == 2) {
        return hit;
    }
    if (map_hit_line(vec_add(pos, down), vec_sub(pos, up), (s32) &hit, (s32) &normal, 7, mask) == 2) {
        return hit;
    }
    return pos;
}

/* One step of an action that follows a chain of nodes: goes to the first node, then jumps to the next one or collects a path. */
s32 monkey_tracenav_update(s32 arg0, s32 arg1) {
    s32 owner = monkey_task_owner(arg0);
    s32 *work = (s32 *) func_001FEE58(arg0);
    s32 state = monkey_task_step(arg0);
    s32 body = monkey_model(owner);

    if ((arg1 & 3) && monkey_task_has_child(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            s32 next = func_00201620(work[3]);
            s128 pos = func_00201628(work[3]);
            s128 dir;

            if (next != 0) {
                dir = vec_normalize_xz(vec_sub(func_00201628(next), pos));
            } else {
                dir = 0;
            }
            if (vec_x(vec_distance(pos, body_place(body))) > 6.0f) {
                monkey_walk(arg0, pos, dir, work[1], work[2]);
            } else if (next != 0 && vec_is_nonzero(dir)) {
                monkey_turn(arg0, dir, work[2]);
            }
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) != 0) {
            return 1;
        }
        monkey_task_set_step(arg0, state + 1);
        return monkey_tracenav_update(arg0, arg1);
    }
    if (state == 1) {
        s32 node = func_00201620(work[3]);

        if (monkey_task_has_child(arg0) == 0 && node != 0) {
            s32 flags = func_00201638(work[3]) & 0x18;
            s32 jump = 0;

            if (flags != 0) {
                jump = work[4] == 0;
            }
            work[4] = jump;
            if (jump) {
                s128 to = ground_at(func_00201628(node));
                if (flags & 8) {
                    flags = (flags & 0x10) ? 2 : 1;
                } else {
                    flags = 0;
                }
                jump_to(arg0, to, flags);
                work[3] = node;
                node = func_00201620(node);
            } else {
                s32 path = path_new(0, 1);
                s32 stop;
                s32 next;

                work[5] = path;
                func_00200830(path, body_place(body), -1);
                work[3] = node;
                /* matching device: read through its address, so that the compiler keeps next as a copy of its own. */
                next = *(s32 *) &node;
                /* matching device: the loop is entered behind its first store. */
                goto enter;
                do {
                    work[3] = node;
enter:
                    /* matching device: a loop that runs once, so that node is set before the next load. */
                    do {
                        node = func_00201620(next);
                    } while (0);
                    stop = func_00201638(work[3]) & 0x18;
                    func_00200830(work[5], func_00201628(work[3]), -1);
                    if (node == 0) {
                        break;
                    }
                    next = node;
                } while (stop == 0);
                monkey_tracemp(arg0, work[5], work[2]);
            }
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) != 0) {
            /* matching device: the return of 1 stands at the end of the function. */
            goto end;
        }
        if (work[5] != 0) {
            func_00200730(work[5]);
            work[5] = 0;
        }
        if (node == 0) {
            monkey_task_set_step(arg0, state + 1);
            /* matching device: the call is written in both branches. */
            return monkey_tracenav_update(arg0, arg1);
        }
        return monkey_tracenav_update(arg0, arg1);
    }
    return 3;
end:
    return 1;
}
