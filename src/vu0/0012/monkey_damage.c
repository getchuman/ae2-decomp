#include "common.h"
#include "m2c_macros.h"

s32 monkey_damage_start(s32);
s32 monkey_damage_update(s32, s32);
s32 monkey_damage_on_hit(void);
s32 monkey_damage_callback124(void);
s32 monkey_damage_callback128(void);
void monkey_task_set_on_hit(s32, s32);
void monkey_task_set_callback124(s32, s32);
void monkey_task_set_callback128(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_005340E8[];

#include "vu0.h"

s32 monkey_task_run(s32, s32);
void monkey_set_profile(s32, s32);
s32 func_001E0C00(s32);
s128 func_001E0360(s128) __attribute__((pure));
s128 body_place(s32) __attribute__((pure));
s32 func_001D9EA0(s128, s128, s128, f32);
s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_count(s32) __attribute__((pure));
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_lamp(s32) __attribute__((pure));
s32 monkey_marks(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_step(s32) __attribute__((pure));
s32 monkey_task_has_child(s32);
s32 func_002087A8(s32);
s32 player_first(void);
void object_delete(s32);
void func_001DFE58(s32, s32);
void func_001E0140(s32, s32, s128);
void func_001E0D18(s32, s32);
void monkey_task_set_step(s32, s32);

void monkey_damage(s32 arg0, s128 arg1, s32 arg2) {
    u8 sp[0x100];
    s32 temp_v0;

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    M2C_FIELD(sp, s32 *, 0x10) = arg2;
    temp_v0 = monkey_task_push(arg0, (s32) (void *)D_005340E8, (s32) sp, (s32) monkey_damage_start, (s32) monkey_damage_update, 0);
    monkey_task_set_on_hit(temp_v0, (s32) monkey_damage_on_hit);
    monkey_task_set_callback124(temp_v0, (s32) monkey_damage_callback124);
    monkey_task_set_callback128(temp_v0, (s32) monkey_damage_callback128);
}

s32 monkey_attract_update(s32 arg0, s32 arg1) {
    s32 owner, a, work, d, state, b, body;
    s32 v0, v1, flags;
    s128 to;
    s128 turn;

    owner = monkey_task_owner(arg0);
    a = monkey_lamp(owner);
    work = func_001FEE58(arg0);
    d = monkey_marks(owner);
    state = monkey_task_step(arg0);
    b = monkey_get_profile(owner);
    body = monkey_model(owner);
    if ((arg1 & 2) && monkey_task_has_child(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (M2C_FIELD(work, s32 *, 0x10) != 0) {
            M2C_FIELD(work, s32 *, 0x18) = monkey_task_run(arg0, arg1);
        } else {
            M2C_FIELD(work, s32 *, 0x18) = monkey_task_run(arg0, arg1 | 1);
        }
        if (monkey_task_has_child(arg0) == 0) {
            monkey_task_set_step(arg0, state + 1);
            return monkey_attract_update(arg0, arg1);
        }
    } else if (state == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            to = vec_normalize_xz(vec_sub(M2C_FIELD(player_first(), s128 *, 0x10), body_place(body)));
            if (M2C_FIELD(work, s32 *, 0x18) == 3) {
                turn = func_001E0360(M2C_FIELD(b, s128 *, 0x100));
                object_delete(func_001D9EA0(mat_apply(func_002087A8(M2C_FIELD(d, s32 *, 0x14)), vec_unit_w()), M2C_FIELD(work, s128 *, 0), turn, 1.0f));
                v0 = monkey_model(owner);
                v1 = func_001E0C00(monkey_get_profile(owner));
                M2C_FIELD(v1, f32 *, 0x270) = -1.0f;
                M2C_FIELD(v1, f32 *, 0x2A0) = -1.0f;
                M2C_FIELD(v1, s32 *, 0x260) = -1;
                M2C_FIELD(v1, s32 *, 0x264) = -1;
                M2C_FIELD(v1, s32 *, 0x290) = -1;
                M2C_FIELD(v1, s32 *, 0x294) = -1;
                M2C_FIELD(v1, s128 *, 0x100) = (s128) 0;
                monkey_set_profile(owner, v1);
                func_001DFE58(monkey_count(owner), 0);
                func_001E0140(v0, v1, (s128) 0);
                monkey_damage(arg0, to, 0xC);
            } else if (M2C_FIELD(work, s32 *, 0x14) == 0) {
                monkey_damage(arg0, vec_negate(to), 2);
            }
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            return M2C_FIELD(work, s32 *, 0x18);
        }
    } else {
        return 3;
    }
    func_001E0D18(a, 4);
    if (M2C_FIELD(work, s32 *, 0x14) != 0) {
        M2C_FIELD(work, s32 *, 0x14) -= 1;
    }
    M2C_FIELD(work, s32 *, 0x10) = 0;
    return 1;
}
