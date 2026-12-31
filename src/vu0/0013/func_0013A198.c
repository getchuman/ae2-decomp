#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00139B30(s32, s128, s32);
void func_00139B88(s32, s128);
s32 func_00139C38(s32, s128, f32);
void func_0013A080(s32);
void func_0013A348(s32);
s128 direction_between(s128, s128);
s128 direction_between_flat(s128, s128);
f32 distance_between(s128, s128);
f32 distance_flat(s128, s128);

void func_0013A198(s32 arg0, f32 fparg0) {
    f32 temp_f0;
    f32 var_f0;
    s128 temp_a1;
    s128 temp_a1_2;
    s128 temp_s1;
    s128 var_v0;

    temp_s1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s128 *, 0);
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        goto block_3;
    }
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    return;
block_3:
    if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
        goto block_6;
    }
    func_0013A348(arg0);
    return;
block_6:
    temp_a1 = M2C_FIELD(arg0, s128 *, 0x10);
    if (M2C_FIELD(arg0, s32 *, 0x3C) == 0) {
        goto block_9;
    }
    var_f0 = distance_flat(temp_s1, temp_a1);
    goto block_10;
block_9:
    var_f0 = distance_between(temp_s1, temp_a1);
block_10:
    if (var_f0 < 0.01f) {
        goto block_12;
    }
    goto block_15;
block_12:
    func_00139B30(arg0, M2C_FIELD(arg0, s128 *, 0x10), M2C_FIELD(arg0, s32 *, 0x3C));
    func_0013A080(arg0);
    return;
block_15:
    if (var_f0 <= M2C_FIELD(arg0, f32 *, 0x30)) {
        goto block_17;
    }
    goto block_20;
block_17:
    func_00139B30(arg0, M2C_FIELD(arg0, s128 *, 0x10), M2C_FIELD(arg0, s32 *, 0x3C));
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 1;
    return;
block_20:
    temp_a1_2 = M2C_FIELD(arg0, s128 *, 0x10);
    if (M2C_FIELD(arg0, s32 *, 0x3C) == 0) {
        goto block_22;
    }
    var_v0 = direction_between_flat(temp_s1, temp_a1_2);
    goto block_23;
block_22:
    var_v0 = direction_between(temp_s1, temp_a1_2);
block_23:
    if (func_00139C38(arg0, vec_scale(var_v0, M2C_FIELD(arg0, f32 *, 0x30)), fparg0) != 0) {
        goto block_26;
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x30) + M2C_FIELD(arg0, f32 *, 0x34);
    M2C_FIELD(arg0, f32 *, 0x30) = temp_f0;
    if (!(temp_f0 <= 0.0f)) {
        goto block_28;
    }
block_26:
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 1;
    return;
block_28:
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        goto block_30;
    }
    func_00139B88(arg0, vec_sub(M2C_FIELD(arg0, s128 *, 0x10), temp_s1));
block_30:
    return;
}
