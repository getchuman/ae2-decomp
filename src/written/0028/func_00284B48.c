#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001B9B30(s128, f32, f32);
void func_001C4BB8(s32, s128, s128);
s32 func_0026DD78(s32);
void func_0026DDC8(s32, s32, s32);
f32 func_00271158(void);
s32 func_002711C0(void);
void func_002838D8(s32, s32);
void func_00284DA8(void);
void func_00286750(void);
void func_0028DFD0(s32, s128, s32, s32, s32);
s32 func_0028EBD8(s32);
void func_002C07B0(s32);
s32 func_002C3258(s32);
s32 func_002C34B0(void);
s32 func_002C36E8(void);
s32 func_002C3AB8(void);

extern s32 D_003B2104[];

void func_00284B48(s32 arg0) {
    /* Preserve the original argument and floating-point registers. */
    register s32 object __asm__("$4");
    register s32 tint __asm__("$5");
    register f32 one __asm__("$f0");
    register f32 full __asm__("$f1");
    f32 temp_f0;
    f32 temp_f2;
    s128 var_a1;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 var_a2;
    s32 var_v1;
    s128 position;

    temp_s0 = func_002C3258(0);
    if (func_002C3AB8() == 0) {
        goto block_36;
    }
    if (M2C_FIELD(temp_s0, f32 *, 0x10DC) > 0.0f) {
        goto block_3;
    }
    goto block_9;
block_3:
    if (func_002711C0() == 0) {
        goto block_6;
    }
    goto block_9;
block_6:
    func_00284DA8();
    return;
block_9:
    if (vec_is_nonzero(M2C_FIELD(temp_s0, s128 *, 0xD80)) == 0) {
        goto block_21;
    }
    if (D_003B2104[0] & 0x8000) {
        goto block_12;
    }
    if (D_003B2104[0] != 0) {
        goto block_21;
    }
block_12:
    if (!(func_00271158() < 0.15f)) {
        goto block_21;
    }
    temp_s1 = M2C_FIELD(temp_s0, s32 *, 0xB14) != 5;
    var_v1 = 1;
    if (temp_s1 != 0) {
        goto block_15;
    }
    var_v1 = func_002711C0() != 0;
block_15:
    if (var_v1 == 0) {
        goto block_19;
    }
    func_0028DFD0(temp_s1, M2C_FIELD(temp_s0, s128 *, 0xD80), M2C_FIELD(temp_s0, s32 *, 0xD98), (s32) M2C_FIELD(temp_s0, s8 *, 0xD90), (s32) M2C_FIELD(temp_s0, s8 *, 0xD91));
    if (temp_s1 != 1) {
        goto block_19;
    }
    if (func_002711C0() != 0) {
        goto block_19;
    }
    func_001B9B30(M2C_FIELD(temp_s0, s128 *, 0xD80), 6.9999996f, 40.0f);
block_19:
    if (func_002C34B0() != 2) {
        goto block_21;
    }
    func_00286750();
block_21:
    if (func_002C36E8() != 0) {
        goto block_24;
    }
    if (M2C_FIELD(arg0, s32 *, 0x210) != 8) {
        goto block_36;
    }
    if (func_0028EBD8(5) == 0) {
        goto block_36;
    }
block_24:
    func_002838D8(arg0, temp_s0);
    temp_f2 = M2C_FIELD(temp_s0, f32 *, 0xB58);
    temp_s1_2 = arg0 + 0x50;
    if (!(temp_f2 > 0.0f)) {
        goto block_28;
    }
    /* Matching device: materialize both float constants before loading the object argument. */
    one = 1.0f;
    full = 255.0f;
    __asm__ volatile("" : : "f"(one), "f"(full));
    object = temp_s1_2;
    __asm__ volatile("" : : "r"(object));
    temp_f0 = (one - temp_f2) * full;
    tint = M2C_FIELD(temp_s0, s32 *, 0xB5C);
    var_a2 = (u8) temp_f0;
    func_0026DDC8(object, tint, var_a2);
block_28:
    if (func_0026DD78(temp_s1_2) != 0) {
        goto block_36;
    }
    if (M2C_FIELD(arg0, s32 *, 0x210) != 3) {
        goto block_31;
    }
    func_002C07B0(temp_s0);
block_31:
    temp_a0 = M2C_FIELD(temp_s0, s32 *, 0xC0C);
    if (temp_a0 < 0) {
        goto block_36;
    }
    position = M2C_FIELD(temp_s0, s128 *, 0xB90);
    var_a1 = M2C_FIELD(temp_s0, s128 *, 0xBA0);
    if (M2C_FIELD(arg0, s32 *, 0x210) != 1) {
        goto block_34;
    }
    var_a1 = M2C_FIELD(temp_s0, s128 *, 0xC20);
block_34:
    if (M2C_FIELD(temp_s0, s32 *, 0xC10) == 0) {
        goto block_36;
    }
    func_001C4BB8(temp_a0, var_a1, position);
block_36:
    return;
}
