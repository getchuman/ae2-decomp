#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "packed_move.h"
#include "packed_axis.h"

#include "vu0.h"
#include "matrix_stack.h"
#include "game.h"
void monkey_anim(s32, s128, s32, s32);
void monkey_turn(s32, s128, s32);
f32 float_cos(f32);
void object_delete(s32);
void func_001E0D18(s32, s32);
void func_001E3788(s32, s32, s32, s32);
s32 func_001F7578(s128, s128, s128, s128, s32, s64, s32);
s32 monkey_get_profile(s32);
s32 monkey_get_config(s32);
s32 monkey_model(s32);
s32 monkey_lamp(s32);
s32 monkey_marks(s32);
s64 monkey_id(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s32 body_set_motion(s32, s128);
s32 func_002087A8(s32);
s32 func_00209740(s32);
void effect_kill(s32);
s32 effect_make(s128, s128);
s32 memset(s32, s32, s32);

extern M2C_UNK D_004E5DF0[];

s32 monkey_mgun_update(s32 arg0, s32 arg1) {
    s32 body;
    s64 id;
    f32 matrix[16] __attribute__((aligned(16)));
    s128 turn;
    /* Matching device: preserve the direction vector between matrix applications. */
    f32 one;
    f32 minusOne;
    f32 wave;
    f32 angle;
    s128 copy;
    s128 next;
    void *bone;
    s128 origin;
    s128 axis;
    s128 direction;
    s32 model;
    s32 work;
    s32 phase;
    s32 stats;
    s32 parts;
    s32 info;
    s32 owner;
    s32 frame;
    s32 count;
    s32 result;
    s32 counter;

    owner = monkey_task_owner(arg0);
    body = monkey_lamp(owner);
    stats = monkey_get_config(owner);
    work = func_001FEE58(arg0);
    parts = monkey_marks(owner);
    phase = monkey_task_step(arg0);
    info = monkey_get_profile(owner);
    model = monkey_model(owner);
    id = monkey_id(owner);
    if (!(arg1 & 3)) {
        goto block_2;
    }
    result = 2;
    if (monkey_task_has_child(arg0) == 0) {
        return result;
    }
block_2:
    if (phase != 0) {
        goto block_9;
    }
    if (monkey_task_has_child(arg0) != 0) {
        goto block_5;
    }
    func_001E3788(owner, 0, (s32) &turn, work);
    monkey_turn(arg0, turn, 1);
block_5:
    monkey_task_run(arg0, arg1);
    if (monkey_task_has_child(arg0) != 0) {
        goto block_53;
    }
    monkey_task_set_step(arg0, 1);
    return monkey_mgun_update(arg0, arg1);
block_9:
    if (phase != 1) {
        goto block_18;
    }
    if (monkey_task_has_child(arg0) != 0) {
        goto block_14;
    }
    monkey_anim(arg0, M2C_FIELD(stats, s128 *, 0x290), 0, 0);
block_14:
    monkey_task_run(arg0, arg1);
    if (monkey_task_has_child(arg0) != 0) {
        goto block_53;
    }
    monkey_task_set_step(arg0, 2);
    return monkey_mgun_update(arg0, arg1);
block_18:
    if (phase != 2) {
        goto block_23;
    }
    body_set_motion(model, M2C_FIELD(stats, s128 *, 0x2A0));
    M2C_FIELD(work, s32 *, 0x84) = 0;
    M2C_FIELD(work, s32 *, 0x80) = effect_make(M2C_FIELD((void *)D_004E5DF0, s128 *, 0), mat_apply((void *)func_002087A8(M2C_FIELD(parts, s32 *, 0x14)), vec_unit_w()));
    monkey_task_set_step(arg0, phase + 1);
    return monkey_mgun_update(arg0, arg1);
block_23:
    if (phase != 3) {
        goto block_36;
    }
    frame = M2C_FIELD(work, s32 *, 0x84) + 1;
    M2C_FIELD(work, s32 *, 0x84) = frame;
    if (frame < FRAMES_DOWN(M2C_FIELD(info, s32 *, 0x2B0))) {
        memset((s32) matrix, 0, 0x40);
        /* matching device: both sides of this test do the same, so it is not in the program. That the two numbers were set in two places is an
           inference: with it, and with the two equal endings below, the registers are the ones of the game in every version. */
        if (work) {
            one = 1.0f;
            minusOne = -1.0f;
        } else {
            one = 1.0f;
            minusOne = -1.0f;
        }
        matrix[2] = one;
        matrix[8] = one;
        matrix[15] = one;
        matrix[5] = minusOne;
        if (!(arg1 & 0x10)) {
            goto block_32;
        }
        if (D_003B20A0.pause & 8) {
            goto block_33;
        }
        origin = mat_apply((void *)func_002087A8(M2C_FIELD(parts, s32 *, 0x24)), vec_unit_w());
        if (func_00209740(model) == 0) {
            goto block_30;
        }
        direction = mat_apply((void *)func_002087A8(M2C_FIELD(parts, s32 *, 0x24)), 0x3F800000);
        goto block_31;
    block_30:
        direction = mat_apply((void *)(work + 0x40), 0x3F800000);
        packed_move(copy, direction);
        direction = mat_apply(matrix, copy);
        bone = (void *)func_002087A8(M2C_FIELD(parts, s32 *, 0x24));
        packed_move(next, direction);
        direction = mat_apply(bone, next);
    block_31:
        object_delete(func_001F7578((s128) 0, origin, direction, M2C_FIELD(info, s128 *, 0x2C0), 0x16, id, 0));
        goto block_33;
    block_32:
    block_33:
        angle = M2C_FIELD(info, f32 *, 0x2A8) * 0.017453291f;
        wave = float_cos((M2C_FIELD(info, f32 *, 0x2AC) * 6.2831851f * ((1.0f / (f32) FRAMES_DOWN(M2C_FIELD(info, s32 *, 0x2B0))) * (f32) M2C_FIELD(work, s32 *, 0x84))) - 1.5707963f);
        matrix_push();
        *matrix_top() = *(Matrix *) (s32) (work + 0);
        matrix_rotate_y(angle * wave);
        mat_copy((void *)(work + 0x40), matrix_top());
        matrix_pop();
        goto block_53;
    }
    monkey_task_set_step(arg0, 4);
    return monkey_mgun_update(arg0, arg1);
block_36:
    if (phase != 4) goto inactive;
    if (monkey_task_has_child(arg0) != 0) {
        goto block_45;
    }
    counter = work + 0x88;
    count = M2C_FIELD(counter, s32 *, 0)--;
    if (count < 2) {
        goto block_43;
    }
    monkey_anim(arg0, M2C_FIELD(stats, s128 *, 0x2C0), 0, 0);
    axis = pcpyud_0b(prot3w(vec_unit_w()));
    M2C_FIELD(work, s128 *, 0x70) = axis;
    axis_half(axis);
    M2C_FIELD(work, s128 *, 0x50) = axis;
    axis_rotate(axis);
    M2C_FIELD(work, s128 *, 0x40) = axis;
    axis_rotate(axis);
    M2C_FIELD(work, volatile s128 *, 0x60) = axis;
    goto block_44;
block_43:
    monkey_anim(arg0, M2C_FIELD(stats, s128 *, 0x2B0), 0, 0);
block_44:
    effect_kill(M2C_FIELD(work, s32 *, 0x80));
    M2C_FIELD(work, s32 *, 0x80) = 0;
block_45:
    monkey_task_run(arg0, arg1);
    if (monkey_task_has_child(arg0) != 0) {
        goto block_53;
    }
    if (M2C_FIELD(work, s32 *, 0x88) > 0) {
        monkey_task_set_step(arg0, 0);
        return monkey_mgun_update(arg0, arg1);
    }
    if (M2C_FIELD(work, s32 *, 0x88) == 0) { /* matching device: see above */
        monkey_task_set_step(arg0, phase + 1);
        return monkey_mgun_update(arg0, arg1);
    }
    monkey_task_set_step(arg0, phase + 1);
    return monkey_mgun_update(arg0, arg1);
block_53:
    func_001E0D18(body, 4);
    result = 1;

    return result;
inactive:
    return 3;
}
