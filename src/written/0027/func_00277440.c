#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

/* Matching device: word-aligned union fields preserve the order of
 * overlapping pointer and vector accesses. */
typedef union { f32 f; s32 w; void *p; } Field;

s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
void func_002A08E8(s32);
s32 func_002AC610(s32, s32, f32, f32);
void func_002AD238(s32);
s32 func_002C3258(s32);
s32 func_002C35C8(void);

extern M2C_UNK D_005D6690[];

void func_00277440(s32 arg0) {
    VecUnion origin;
    VecUnion normal;
    VecUnion hit;
    VecUnion ground;
    VecUnion dot;
    VecUnion length;
    VecUnion overhead;
    VecUnion lower;
    f32 minimum;
    f32 zero;
    f32 height;
    f32 previousY;
    f32 var_f0;
    f32 amount;
    f32 var_f1;
    f32 var_f1_2;
    f32 slope;
    f32 threshold;
    f32 magnitude;
    s128 start;
    s128 projected;
    s32 action;
    s32 mode;
    s32 actor;
    s32 player;
    s32 kind;
    s32 state;
    f32 zeroComponent;
    s32 clear;
    s32 allowed;
    void *velocity;
    void *position;
    void *speed;
    void *movement;
    void *vector;
    void *subject;

    mode = M2C_MEMBER(arg0, s32 *, 0xC4);
    origin.v = M2C_MEMBER(arg0, s128 *, 0xD0);
    normal.v = M2C_MEMBER(arg0, s128 *, 0xE0);
    kind = M2C_MEMBER(arg0, s32 *, 0xB8);
    position = M2C_MEMBER(arg0, void **, 0);
    velocity = M2C_MEMBER(arg0, void **, 8);
    if (mode == 0) {
        goto done;
    }
    if (mode != 1) {
        goto block_16;
    }
    state = M2C_MEMBER(arg0, s32 *, 0xBC);
    if (state == 0) {
        goto block_8;
    }
    var_f1 = -0.1f;
    if (state != 7) {
        goto block_5;
    }
    var_f1 = 0.1f;
block_5:
    speed = M2C_MEMBER(arg0, Field *, 0x14).p;
    if (!(var_f1 < M2C_MEMBER(speed, f32 *, 4))) {
        goto block_7;
    }
    M2C_MEMBER(speed, f32 *, 4) = var_f1;
    M2C_MEMBER(velocity, f32 *, 4) = var_f1;
block_7:
    M2C_MEMBER(func_002C3258(0), s8 *, 0x987) = (s8) mode;
block_8:
    vector = M2C_MEMBER(arg0, void **, 0xC);
    M2C_MEMBER(vector, Field *, 4).w = 0;
    zeroComponent = M2C_MEMBER(vector, Field *, 4).f;
    start = M2C_MEMBER(position, s128 *, 0);
    if (func_001D3CE0(start, vec_add(start, vec_set(zeroComponent, M2C_MEMBER(arg0, f32 *, 0x80), zeroComponent, zeroComponent)), (s32) &hit.v, (s32) &normal, M2C_MEMBER(arg0, s32 *, 0x98), M2C_MEMBER(arg0, u64 *, 0xA0)) != 2) {
        goto done;
    }
    hit.f[1] -= 0.1f;
    if (func_001D3CE0(hit.v, vec_sub(hit.v, vec_with_y((s128) 0, M2C_MEMBER(arg0, f32 *, 0x80))), (s32) &ground, (s32) &normal, M2C_MEMBER(arg0, s32 *, 0x98), M2C_MEMBER(arg0, u64 *, 0xA0)) == 0) {
        goto block_11;
    }
    goto block_13;
block_11:
    var_f1_2 = M2C_MEMBER(arg0, f32 *, 0x80);
    var_f0 = hit.f[1];
    goto block_41;
block_13:
    if (M2C_MEMBER(arg0, s8 *, 0xC0) == 0) {
        goto done;
    }
    M2C_MEMBER(position, VecUnion *, 0).v = (s128) M2C_MEMBER(func_002C3258(0), s128 *, 0x850);
    goto done;
block_16:
    if (mode != 2) {
        goto done;
    }
    height = origin.f[1] - (M2C_MEMBER(position, f32 *, 4) + M2C_MEMBER(velocity, f32 *, 4));
    if (M2C_MEMBER(arg0, s32 *, 0xBC) == 0) {
        goto block_19;
    }
    threshold = -0.2f;
    if (!(M2C_MEMBER(M2C_MEMBER(arg0, Field *, 0x14).p, f32 *, 4) >= 0.0f)) {
        goto block_20;
    }
block_19:
    threshold = -1.4999999f;
block_20:
    allowed = 0;
    if (M2C_MEMBER(arg0, s8 *, 0xC0) == 0) {
        goto block_26;
    }
    subject = (void *)func_002C3258(0);
    if (!(M2C_MEMBER(subject, s64 *, 0x498) & ((s64) 0xFFFF << 32))) {
        goto block_24;
    }
    if (M2C_MEMBER(subject, s32 *, 0x97C) == 0) {
        goto block_24;
    }
    if (M2C_MEMBER(subject, f32 *, 0x9A4) < 0.49999998f) {
        goto block_25;
    }
block_24:
    if (M2C_MEMBER(subject, s32 *, 0x364) != 0xA) {
        goto block_26;
    }
block_25:
    allowed = 1;
block_26:
    if (threshold <= height) {
        goto block_28;
    }
    goto block_68;
block_28:
    if (M2C_MEMBER(arg0, s32 *, 0xBC) == 0) {
        goto block_32;
    }
    if (M2C_MEMBER(velocity, f32 *, 4) < 0.0f) {
        goto block_32;
    }
    if (allowed == 0) {
        goto done;
    }
block_32:
    if (func_001D3CE0(vec_add(origin.v, vec_set(0.0f, M2C_MEMBER(arg0, f32 *, 0x80), 0.0f, 0.0f)), vec_add(origin.v, vec_set(0.0f, 0.1f, 0.0f, 0.0f)), (s32) &ground, (s32) &hit.v, M2C_MEMBER(arg0, s32 *, 0x98), M2C_MEMBER(arg0, u64 *, 0xA0)) != 0) {
        goto done;
    }
    if (func_001D3CE0(vec_add(origin.v, vec_set(0.0f, M2C_MEMBER(arg0, f32 *, 0xAC), 0.0f, 0.0f)), vec_add(origin.v, vec_set(0.0f, threshold, 0.0f, 0.0f)), (s32) &ground, (s32) &hit.v, M2C_MEMBER(arg0, s32 *, 0x98), M2C_MEMBER(arg0, u64 *, 0xA0)) != 2) {
        goto done;
    }
    M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x18), VecUnion *, 0).v = hit.v;
    previousY = M2C_MEMBER(position, f32 *, 4);
    dot.v = vec_dot(M2C_MEMBER((void *)D_005D6690, s128 *, 0), vec_axis_y());
    slope = dot.f[0];
    if (!(slope < 0.0f)) {
        goto block_36;
    }
    slope = -slope;
block_36:
    if (M2C_MEMBER(arg0, s8 *, 0xC0) != 0) {
        goto block_43;
    }
    M2C_MEMBER(velocity, f32 *, 4) = 0.0f;
    M2C_MEMBER(M2C_MEMBER(arg0, Field *, 0x14).p, f32 *, 4) = 0.0f;
    if (!(slope < M2C_MEMBER(arg0, f32 *, 0xB4))) {
        goto block_39;
    }
    M2C_MEMBER(velocity, f32 *, 0) = 0.0f;
    goto block_42;
block_39:
    var_f1_2 = M2C_MEMBER(arg0, f32 *, 0x84);
    var_f0 = ground.f[1];
block_41:
    M2C_MEMBER(position, f32 *, 4) = (f32) (var_f0 - var_f1_2);
    goto done;
block_42:
    M2C_MEMBER(velocity, f32 *, 8) = 0.0f;
    goto done;
block_43:
    actor = func_002C3258(0);
    M2C_MEMBER(position, f32 *, 4) = (f32) (ground.f[1] - M2C_MEMBER(arg0, f32 *, 0x84));
    if (M2C_MEMBER(actor, Field *, 0x364).w == 0x31) {
        goto block_45;
    }
    goto block_48;
block_45:
    func_002A08E8(actor);
    goto done;
block_48:
    if (M2C_MEMBER(arg0, s32 *, 0xBC) == 0) {
        goto block_50;
    }
    func_002AD238(actor);
    M2C_MEMBER(actor, f32 *, 0x534) = 1.0f;
block_50:
    if (func_002C35C8() != 0) {
        goto block_52;
    }
    goto block_55;
block_52:
    M2C_MEMBER(velocity, f32 *, 4) = 0.0f;
    goto done;
block_55:
    if (!(slope < M2C_MEMBER(arg0, f32 *, 0xB4))) {
        goto block_60;
    }
    length.v = vec_length(M2C_MEMBER(velocity, s128 *, 0));
    magnitude = length.f[0];
    minimum = float_abs(M2C_MEMBER((void *)D_005D6690, f32 *, 4)) * 0.8f;
    if (!(magnitude < minimum)) {
        goto block_58;
    }
    magnitude = minimum;
block_58:
    M2C_MEMBER(velocity, f32 *, 0) = (f32) (M2C_MEMBER((void *)D_005D6690, f32 *, 0) * magnitude);
    M2C_MEMBER(velocity, f32 *, 8) = (f32) (M2C_MEMBER((void *)D_005D6690, f32 *, 8) * magnitude);
    M2C_MEMBER(velocity, f32 *, 4) = (f32) (M2C_MEMBER((void *)D_005D6690, f32 *, 4) * -magnitude);
    M2C_MEMBER(actor, s8 *, 0x86D) = 0;
    goto done;
block_60:
    if (!(slope < 0.642788f)) goto reset_y;
    if (!(previousY <= ground.f[1])) {
        goto block_65;
    }
    M2C_MEMBER(velocity, f32 *, 0) = (f32) (M2C_MEMBER(velocity, f32 *, 0) * 0.6f);
    M2C_MEMBER(velocity, f32 *, 8) = (f32) (M2C_MEMBER(velocity, f32 *, 8) * 0.6f);
    M2C_MEMBER(velocity, f32 *, 4) = (f32) (M2C_MEMBER(velocity, f32 *, 4) * 0.6f);
    goto block_65;
reset_y:
    M2C_MEMBER(velocity, f32 *, 4) = 0.0f;
block_65:
    if (M2C_MEMBER(actor, s8 *, 0x86C) != 0) {
        goto done;
    }
    M2C_MEMBER(actor, s32 *, 0x950) = 0;
    M2C_MEMBER(actor, s8 *, 0x86D) = 1;
    return;
block_68:
    if (M2C_MEMBER(arg0, s8 *, 0xC0) == 0) {
        goto done;
    }
    player = func_002C3258(0);
    if (M2C_MEMBER(arg0, s32 *, 0xBC) == 0) {
        goto block_73;
    }
    if (M2C_MEMBER(player, s32 *, 0x510) != 0x75) {
        goto block_83;
    }
block_73:
    if (M2C_MEMBER(player, s32 *, 0x510) == 0x9C) {
        goto block_84;
    }
    if (M2C_MEMBER(player, s32 *, 0x364) == 0x23) {
        goto block_83;
    }
    projected = vec_add_xyz(M2C_MEMBER(player, s128 *, 0x8A0), vec_scale(M2C_MEMBER(player, s128 *, 0x8E0), M2C_MEMBER(player, f32 *, 0x48)));
    clear = func_001D3CE0(vec_add(projected, vec_with_y((s128) 0, 8.1249991f)), vec_add(projected, vec_with_y((s128) 0, -15.0f)), (s32) &ground, (s32) &hit.v, M2C_MEMBER(arg0, s32 *, 0x98), M2C_MEMBER(arg0, u64 *, 0xA0)) == 0;
    action = M2C_MEMBER(player, s32 *, 0x364);
    if (action == 0xC) {
        goto block_78;
    }
    if (action != 0xA) {
        goto block_79;
    }
block_78:
    clear = 1;
block_79:
    amount = -0.4f;
    if (kind == 8) {
        goto block_81;
    }
    amount = -0.8f;
block_81:
    func_002AC610(player, clear, 0.7f, amount);
    if (M2C_MEMBER(player, s32 *, 0x510) != 6) {
        goto block_85;
    }
    M2C_MEMBER(player, f32 *, 0x534) = (f32) 0.4f;
    goto block_85;
block_83:
    if (M2C_MEMBER(player, s32 *, 0x510) != 0x9C) {
        goto block_85;
    }
block_84:
    M2C_MEMBER(player, f32 *, 0x8F0) = (f32) (M2C_MEMBER(player, f32 *, 0x8F0) * 0.5f);
    M2C_MEMBER(player, f32 *, 0x8F8) = (f32) (M2C_MEMBER(player, f32 *, 0x8F8) * 0.5f);
block_85:
    if (func_001D3CE0(vec_add(M2C_MEMBER(position, s128 *, 0), vec_with_y((s128) 0, M2C_MEMBER(arg0, f32 *, 0x80) * 0.5f)), vec_add(M2C_MEMBER(position, s128 *, 0), vec_with_y((s128) 0, M2C_MEMBER(arg0, f32 *, 0x80))), (s32) &overhead.v, (s32) &normal, M2C_MEMBER(arg0, s32 *, 0x98), M2C_MEMBER(arg0, u64 *, 0xA0)) != 2) {
        goto done;
    }
    overhead.f[1] -= 0.1f;
    if (func_001D3CE0(overhead.v, vec_sub(overhead.v, vec_with_y((s128) 0, M2C_MEMBER(arg0, f32 *, 0x80))), (s32) &lower, (s32) &normal, M2C_MEMBER(arg0, s32 *, 0x98), M2C_MEMBER(arg0, u64 *, 0xA0)) == 0) {
        goto block_88;
    }
    goto block_93;
block_88:
    zero = 0.0f;
    M2C_MEMBER(position, f32 *, 4) = (f32) (overhead.f[1] - M2C_MEMBER(arg0, f32 *, 0xAC));
    movement = M2C_MEMBER(arg0, Field *, 0x14).p;
    var_f0 = M2C_MEMBER(movement, f32 *, 4);
    M2C_MEMBER(movement, f32 *, 4) = zero;
    if (!(var_f0 > zero)) {
        goto block_91;
    }
    M2C_MEMBER(M2C_MEMBER(arg0, Field *, 0x14).p, f32 *, 4) = zero;
block_91:
    M2C_MEMBER(velocity, f32 *, 4) = zero;
    goto done;
block_93:
    M2C_MEMBER(M2C_MEMBER(arg0, Field *, 0x14).p, VecUnion *, 0).v = (s128) 0;
    M2C_MEMBER(velocity, f32 *, 4) = 0.0f;
    M2C_MEMBER(position, f32 *, 4) = (f32) (overhead.f[1] - M2C_MEMBER(arg0, f32 *, 0x84));
    M2C_MEMBER(position, f32 *, 0) = (f32) (M2C_MEMBER(position, f32 *, 0) - (M2C_MEMBER(M2C_MEMBER(arg0, Field *, 4).p, f32 *, 0) * 0.99999995f));
    M2C_MEMBER(position, f32 *, 8) = (f32) (M2C_MEMBER(position, f32 *, 8) - (M2C_MEMBER(M2C_MEMBER(arg0, Field *, 4).p, f32 *, 8) * 0.99999995f));
done:
    return;
}
