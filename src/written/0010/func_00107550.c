#include "common.h"
#include "m2c_macros.h"
#include "packed_move.h"
#include "packed_axis.h"

#include "vu0.h"
#include "matrix_stack.h"
void func_00100210(s32, s128, s32, s32);
void func_00100D78(s32, s128, s32);
f32 func_001A2C40(f32);
void func_001DAC18(s32);
void func_001E0D18(s32, s32);
void func_001E3788(s32, s32, s32, s32);
s32 func_001F7578(s128, s128, s128, s128, s32, s64, s32);
s32 func_001FE5C0(s32);
s32 func_001FE5E8(s32);
s32 func_001FE678(s32);
s32 func_001FE688(s32);
s32 func_001FE690(s32);
s64 func_001FE698(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s32 func_00208480(s32, s128);
s32 func_002087A8(s32);
s32 func_00209740(s32);
void func_00280FD8(s32);
s32 func_00281290(s128, s128);
s32 func_00392EC4(s32, s32, s32);

extern s32 D_003B2104[];
extern M2C_UNK D_004E5DF0[];

s32 func_00107550(s32 arg0, s32 arg1) {
    s32 body;
    s64 id;
    f32 matrix[16] __attribute__((aligned(16)));
    s128 turn;
    /* Matching device: preserve the direction vector between matrix applications. */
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
    s32 nextPhase;
    s32 result;
    s32 counter;

    owner = func_001FEE50(arg0);
    body = func_001FE688(owner);
    stats = func_001FE5E8(owner);
    work = func_001FEE58(arg0);
    parts = func_001FE690(owner);
    phase = func_001FEE60(arg0);
    info = func_001FE5C0(owner);
    model = func_001FE678(owner);
    id = func_001FE698(owner);
    if (!(arg1 & 3)) {
        goto block_2;
    }
    result = 2;
    if (func_001FEEA8(arg0) == 0) {
        return result;
    }
block_2:
    if (phase != 0) {
        goto block_9;
    }
    if (func_001FEEA8(arg0) != 0) {
        goto block_5;
    }
    func_001E3788(owner, 0, (s32) &turn, work);
    func_00100D78(arg0, turn, 1);
block_5:
    func_001FEFB8(arg0, arg1);
    if (func_001FEEA8(arg0) != 0) {
        goto block_53;
    }
    nextPhase = 1;
    func_001FEE68(arg0, nextPhase);
    return func_00107550(arg0, arg1);
block_9:
    if (phase != 1) {
        goto block_18;
    }
    if (func_001FEEA8(arg0) != 0) {
        goto block_14;
    }
    func_00100210(arg0, M2C_FIELD(stats, s128 *, 0x290), 0, 0);
block_14:
    func_001FEFB8(arg0, arg1);
    if (func_001FEEA8(arg0) != 0) {
        goto block_53;
    }
    nextPhase = 2;
    func_001FEE68(arg0, nextPhase);
    return func_00107550(arg0, arg1);
block_18:
    if (phase != 2) {
        goto block_23;
    }
    func_00208480(model, M2C_FIELD(stats, s128 *, 0x2A0));
    M2C_FIELD(work, s32 *, 0x84) = 0;
    M2C_FIELD(work, s32 *, 0x80) = func_00281290(M2C_FIELD((void *)D_004E5DF0, s128 *, 0), mat_apply((void *)func_002087A8(M2C_FIELD(parts, s32 *, 0x14)), vec_unit_w()));
    nextPhase = phase + 1;
    func_001FEE68(arg0, nextPhase);
    return func_00107550(arg0, arg1);
block_23:
    if (phase != 3) {
        goto block_36;
    }
    frame = M2C_FIELD(work, s32 *, 0x84) + 1;
    M2C_FIELD(work, s32 *, 0x84) = frame;
    if (frame < M2C_FIELD(info, s32 *, 0x2B0)) {
        func_00392EC4((s32) matrix, 0, 0x40);
        matrix[2] = 1.0f;
        matrix[5] = -1.0f;
        matrix[8] = 1.0f;
        matrix[15] = 1.0f;
        if (!(arg1 & 0x10)) {
            goto block_32;
        }
        if (D_003B2104[0] & 8) {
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
        func_001DAC18(func_001F7578((s128) 0, origin, direction, M2C_FIELD(info, s128 *, 0x2C0), 0x16, id, 0));
        goto block_33;
    block_32:
    block_33:
        angle = M2C_FIELD(info, f32 *, 0x2A8) * 0.017453291f;
        wave = func_001A2C40((M2C_FIELD(info, f32 *, 0x2AC) * 6.2831851f * ((1.0f / (f32) M2C_FIELD(info, s32 *, 0x2B0)) * (f32) M2C_FIELD(work, s32 *, 0x84))) - 1.5707963f);
        matrix_push();
        *matrix_top() = *(Matrix *) (s32) (work + 0);
        matrix_rotate_y(angle * wave);
        mat_copy((void *)(work + 0x40), matrix_top());
        matrix_pop();
        goto block_53;
    }
    nextPhase = 4;
    func_001FEE68(arg0, nextPhase);
    return func_00107550(arg0, arg1);
block_36:
    if (phase != 4) goto inactive;
    if (func_001FEEA8(arg0) != 0) {
        goto block_45;
    }
    counter = work + 0x88;
    count = M2C_FIELD(counter, s32 *, 0)--;
    if (count < 2) {
        goto block_43;
    }
    func_00100210(arg0, M2C_FIELD(stats, s128 *, 0x2C0), 0, 0);
    axis = pcpyud_0b(prot3w(vec_unit_w()));
    M2C_FIELD(work, volatile s128 *, 0x70) = axis;
    axis_half(axis);
    M2C_FIELD(work, volatile s128 *, 0x50) = axis;
    axis_rotate(axis);
    M2C_FIELD(work, volatile s128 *, 0x40) = axis;
    axis_rotate(axis);
    M2C_FIELD(work, volatile s128 *, 0x60) = axis;
    goto block_44;
block_43:
    func_00100210(arg0, M2C_FIELD(stats, s128 *, 0x2B0), 0, 0);
block_44:
    func_00280FD8(M2C_FIELD(work, s32 *, 0x80));
    M2C_FIELD(work, s32 *, 0x80) = 0;
block_45:
    func_001FEFB8(arg0, arg1);
    if (func_001FEEA8(arg0) != 0) {
        goto block_53;
    }
    if (M2C_FIELD(work, s32 *, 0x88) > 0) {
        goto block_48;
    }
    nextPhase = phase + 1;
    goto block_51;
block_48:
    nextPhase = 0;
    func_001FEE68(arg0, nextPhase);
    return func_00107550(arg0, arg1);
block_51:

    func_001FEE68(arg0, nextPhase);
    return func_00107550(arg0, arg1);
block_53:
    func_001E0D18(body, 4);
    result = 1;

    return result;
inactive:
    return 3;
}
