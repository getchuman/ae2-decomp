#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

s32 func_0019BB00(void);
void func_0027A368(s32);
void func_0027A3F0(s32, s128, s32);
void func_0027ADB0(s32, s128, s32);
s32 func_0027FE68(s32, s32, s128);
s32 func_00281150(s32, s128);

extern f32 D_0052FBD0;

s128 func_0027A9E8(s32 arg0, s32 arg1, s128 arg2) {
    f32 temp_f0;
    f32 value;
    /* Matching devices: preserve the increment and child pointer registers. */
    register f32 step __asm__("$f1");
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    s128 temp_a2_2;
    s128 savedPosition;
    s128 temp_v0_2;
    s128 var_v0;
    s32 position;
    register s32 child __asm__("$16");
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_v1;
    void *temp_a0;
    void *temp_a1;
    void *temp_a2;

    temp_a2 = M2C_FIELD(arg0, void **, 0x40);
    if (arg1 == 2) {
        goto block_38;
    }
    if (arg1 >= 3) {
        goto block_5;
    }
    var_v0 = (s128) 0;
    if (arg1 == 1) {
        goto block_9;
    }
    return var_v0;
block_5:
    var_v0 = (s128) 0;
    if (arg1 == 4) {
        return var_v0;
    }
    var_v0 = (s128) 0;
    if (arg1 == 5) {
        goto block_16;
    }
    return var_v0;
block_9:
    temp_v0 = func_00281150(M2C_FIELD(temp_a2, s32 *, 0x170), M2C_FIELD(temp_a2, VecUnion *, 0x100).v);
    if (temp_v0 == 0) {
        goto block_11;
    }
    goto block_13;
block_11:
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    goto block_39;
block_13:
    position = arg0 + 0x90;
    if (M2C_FIELD(temp_v0, s8 *, 0x16) != 0) {
        goto block_15;
    }
    func_0019BB00();
block_15:
    M2C_FIELD(arg0, s32 *, 0x70) = temp_v0;
    /* Keep the object position pointer live across the initialization call. */
    __asm__ volatile("" : : "r"(position));
    func_0027A3F0(arg0, arg2, position);
    temp_f0 = (f32) M2C_FIELD(arg0, s32 *, 0x44) + 1.0f;
    M2C_FIELD(arg0, f32 *, 0x88) = 0;
    M2C_FIELD(arg0, f32 *, 0x84) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x80) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x8C) = (f32) M2C_FIELD(temp_v0, f32 *, 0x198);
    M2C_FIELD(arg0, f32 *, 0x48) = 1.0f;
    var_v0 = M2C_FIELD(position, VecUnion *, 0).v;
    return var_v0;
block_16:
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return var_v0;
    }
    if (!((f32) M2C_FIELD(arg0, s32 *, 0x44) < M2C_FIELD(arg0, f32 *, 0x54))) {
        goto block_20;
    }
    value = M2C_FIELD(arg0, f32 *, 0x50);
    step = M2C_FIELD(arg0, f32 *, 0x5C);
    value += step;
    goto block_21;
block_20:
    value = M2C_FIELD(arg0, f32 *, 0x50);
    step = M2C_FIELD(arg0, f32 *, 0x58);
    value += step;
block_21:
    M2C_FIELD(arg0, f32 *, 0x50) = value;
    /* Preserve the store before reloading for the clamp. */
    __asm__ volatile("" : : "m"(M2C_FIELD(arg0, f32 *, 0x50)));
    M2C_FIELD(arg0, f32 *, 0x50) = float_clamp(M2C_FIELD(arg0, f32 *, 0x50), 0.0f, 2.0f);
    temp_a0 = (void *)(arg0 + 0x90);
    M2C_FIELD(temp_a0, VecUnion *, 0).v = vec_add_xyz(M2C_FIELD(temp_a0, VecUnion *, 0).v, M2C_FIELD(arg0, VecUnion *, 0x10).v);
    M2C_FIELD(arg0, VecUnion *, 0x30).v = vec_add_xyz(M2C_FIELD(arg0, VecUnion *, 0x30).v, M2C_FIELD(temp_a2, VecUnion *, 0xE0).v);
    temp_v0_2 = vec_scale(M2C_FIELD(arg0, VecUnion *, 0x10).v, ((M2C_FIELD(temp_a2, f32 *, 0x1F0) - 1.0f) * D_0052FBD0) + 1.0f);
    M2C_FIELD(arg0, VecUnion *, 0x10).v = temp_v0_2;
    M2C_FIELD(arg0, VecUnion *, 0x10).v = vec_add_xyz(temp_v0_2, M2C_FIELD(arg0, VecUnion *, 0x20).v);
    temp_a1 = (void *)(arg0 + 0x90);
    if (!(M2C_FIELD(temp_a2, f32 *, 0x1D0) > 0.0f)) {
        goto block_28;
    }
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x34);
    temp_f1 = M2C_FIELD(temp_a2, f32 *, 0x1DC);
    var_v1 = 0;
    if (!((M2C_FIELD(temp_a1, f32 *, 4) + temp_f2) <= temp_f1)) {
        goto block_29;
    }
    M2C_FIELD(temp_a1, f32 *, 4) = (f32) (temp_f1 - temp_f2);
    temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x14) * -M2C_FIELD(temp_a2, f32 *, 0x1D0);
    M2C_FIELD(arg0, f32 *, 0x14) = temp_f1_2;
    if (!(M2C_FIELD(temp_a2, f32 *, 0x1D4) < temp_f1_2)) {
        goto block_29;
    }
    if (vec_equal(M2C_FIELD(temp_a2, VecUnion *, 0x110).v, (s128) 0) != 0) {
        goto block_27;
    }
    if (!(random_unit() < M2C_FIELD(temp_a2, f32 *, 0x1D8))) {
        goto block_27;
    }
    func_0027ADB0(arg0, M2C_FIELD(temp_a1, VecUnion *, 0).v, 2);
block_27:
    M2C_FIELD(arg0, M2C_UNK (**)(s32, M2C_UNK, s128), 0xC)(arg0, 2, (s128) 0);
    var_v1 = 1;
    goto block_29;
block_28:
    var_v1 = 0;
block_29:
    var_v0 = (s128) 0;
    if (var_v1 != 0) {
        return var_v0;
    }
    temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_v0_3;
    if (temp_v0_3 <= 0) {
        goto block_34;
    }
    if (!(M2C_FIELD(arg0, f32 *, 0x48) <= 0.0f)) goto block_36;
block_34:
    M2C_FIELD(arg0, M2C_UNK (**)(s32, M2C_UNK, s128), 0xC)(arg0, 2, (s128) 0);
    var_v0 = (s128) 0;
    return var_v0;
block_36:
    child = M2C_FIELD(arg0, s32 *, 0x70);
    var_v0 = (s128) 0;
    if (child == 0) {
        return var_v0;
    }
    temp_a2_2 = M2C_FIELD(arg0, VecUnion *, 0x90).v;
    savedPosition = M2C_FIELD(child, VecUnion *, 0x20).v;
    M2C_FIELD(child, VecUnion *, 0x20).v = vec_add(savedPosition, temp_a2_2);
    M2C_FIELD(child, s8 *, 0x14) = 2;
    temp_a2_2 = (s128) 0;
    M2C_FIELD(child, f32 *, 0x190) = (f32) M2C_FIELD(arg0, f32 *, 0x88);
    M2C_FIELD(child, f32 *, 0x198) = (f32) M2C_FIELD(arg0, f32 *, 0x8C);
    M2C_FIELD(child, f32 *, 0x18) = (f32) M2C_FIELD(arg0, f32 *, 0x80);
    M2C_FIELD(child, f32 *, 0x1C) = (f32) M2C_FIELD(arg0, f32 *, 0x84);
    func_0027FE68(child, 5, temp_a2_2);
    M2C_FIELD(child, s8 *, 0x14) = 0;
    M2C_FIELD(child, VecUnion *, 0x20).v = savedPosition;
    M2C_FIELD(arg0, f32 *, 0x88) = (f32) M2C_FIELD(child, f32 *, 0x190);
    M2C_FIELD(arg0, f32 *, 0x8C) = (f32) M2C_FIELD(child, f32 *, 0x198);
    goto block_39;
block_38:
    M2C_FIELD(arg0, s32 *, 8) = 0;
    temp_v1 = M2C_FIELD(temp_a2, s32 *, 0x170);
    M2C_FIELD(temp_v1, s32 *, 0xBC) = (s32) (M2C_FIELD(temp_v1, s32 *, 0xBC) + 1);
    func_0027A368(arg0);
block_39:
    var_v0 = (s128) 0;

    return var_v0;
}
