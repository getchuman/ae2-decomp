#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
s32 func_001844F0(s32);
s32 func_00184530(s32);
s32 func_00184D20(s32, s128);
void func_001853E8(s32, s128, s128, s128);
void func_00185598(s32, s32);
void func_00185E00(s32, s32, s32, f32);
s32 func_001DA978(s32);
void func_00281BA0(s32, f32, f32);
s32 func_00281C10(s32);
void func_00281EC8(s32, s32);
s32 func_00342D70(s32);
s32 func_00342F38(s128);
s32 func_00343410(s32, s128);
void func_00343638(s32, s128, s32);
s32 func_003480D0(s128);
s32 func_003486F0(s32, s32);
s32 func_00348748(s32, s32);
s32 func_00348A68(s32);
void func_00349080(s32, s32);
void *func_00359AB0(s32);
s128 func_00359BD0(s32);

extern ScriptValue D_004F7B70;
extern ScriptValue D_004F7B80;
extern ScriptValue D_004F7B90;
extern ScriptValue D_004F7BA0;

void func_001857E8(s32 arg0, s32 arg1) {
    u8 sp[0xE0] __attribute__((aligned(16)));
    /* Matching device: preserve EE register allocation for the motion call,
     * flag updates and the two successive loops. */
    register s32 motion __asm__("$4");
    register s128 name __asm__("$3");
    register s32 flags __asm__("$2");
    register s32 none __asm__("$22");
    register s32 alternate __asm__("$20");
    s128 zero;
    s128 row0, row1, row2;
    s128 temp_a1;
    s128 temp_a2;
    s32 temp_s1_3;
    s128 temp_v0_3;
    s128 temp_v0_4;
    s32 temp_a3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 var_s3;
    register s32 var_s5_2 __asm__("$21");
    s64 temp_s0_2;
    s64 temp_s0_3;
    s64 temp_s1;
    s64 temp_s1_2;
    s64 temp_v0_7;
    register u32 var_s5 __asm__("$21");
    void *temp_s4;
    register void *var_s3_2 __asm__("$19");
    void *handles;

    if (M2C_FIELD(arg0, s32 *, 0x7150) == 0xFF) {
        goto block_39;
    }
    var_s5 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x7158) == 0) {
        goto block_32;
    }
    var_s3 = arg0;
    do {
        temp_s4 = (void *)(var_s3 + 0x1D0);
        if (M2C_FIELD(var_s3, s32 *, 0x1E8) == 0xFF) {
            goto block_31;
        }
        if (M2C_FIELD(var_s3, s32 *, 0x1E4) > 0) {
            goto block_31;
        }
        if (M2C_FIELD(var_s3, s32 *, 0x1E0) != 1) {
            goto block_11;
        }
        if (M2C_FIELD(var_s3, s32 *, 0x21C) != 0) {
            goto block_31;
        }
        func_00185598(arg0, (s32) temp_s4);
        goto block_31;
    block_11:
        zero = (s128) 0;
        M2C_FIELD(arg0, s32 *, 0x44) = func_003480D0(M2C_FIELD(temp_s4, VecUnion *, 0).v);
        M2C_FIELD(arg0, s32 *, 0x40) = func_00342F38(M2C_FIELD(((M2C_FIELD(var_s3, s32 *, 0x1F4) * 0x10) + temp_s4), s128 *, 0xF0));
        M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(var_s3, f32 *, 0x200);
        M2C_FIELD(arg0, s32 *, 0x4C) = 7;
        func_001853E8(arg0, M2C_FIELD(arg0, VecUnion *, 0x140).v, M2C_FIELD(arg0, VecUnion *, 0x150).v, M2C_FIELD(arg0, VecUnion *, 0x160).v);
        if (vec_equal(M2C_FIELD(var_s3, VecUnion *, 0x290).v, zero) == 0) {
            goto block_13;
        }
        mat_mul((void *)arg0, (void *)arg0, func_00359AB0(var_s3 + 0xEC0));
    block_13:
        if (!(M2C_FIELD(var_s3, f32 *, 0x20C) > 0.0f)) {
            goto block_15;
        }
        temp_v0 = func_00342F38(M2C_FIELD(((M2C_FIELD(var_s3, s32 *, 0x204) * 0x10) + temp_s4), s128 *, 0xF0));
        M2C_FIELD(arg0, f32 *, 0x64) = (f32) M2C_FIELD(var_s3, f32 *, 0x208);
        M2C_FIELD(arg0, s32 *, 0x60) = temp_v0;
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) | 8);
        M2C_FIELD(arg0, f32 *, 0x68) = (f32) (1.0f - M2C_FIELD(var_s3, f32 *, 0x20C));
    block_15:
        func_00342D70(arg0);
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        temp_a1 = M2C_FIELD(var_s3, VecUnion *, 0x290).v;
        if (vec_equal(temp_a1, zero) != 0) {
            goto block_21;
        }
        temp_a3 = func_00343410(M2C_FIELD(arg0, s32 *, 0x40), temp_a1);
        row0 = M2C_FIELD(var_s3, VecUnion *, 0x250).v;
        temp_a2 = M2C_FIELD(var_s3, VecUnion *, 0x280).v;
        row1 = M2C_FIELD(var_s3, VecUnion *, 0x260).v;
        row2 = M2C_FIELD(var_s3, VecUnion *, 0x270).v;
        temp_v0_2 = vec_equal(temp_a2, zero);
        M2C_FIELD(sp, VecUnion *, 0x0).v = row0;
        M2C_FIELD(sp, VecUnion *, 0x10).v = row1;
        M2C_FIELD(sp, VecUnion *, 0x20).v = row2;
        if (temp_v0_2 == 0) {
            goto block_19;
        }
        temp_v0_3 = M2C_FIELD(temp_a3, VecUnion *, 0x30).v;
        M2C_FIELD(var_s3, VecUnion *, 0x2A0).v = temp_v0_3;
        M2C_FIELD(sp, VecUnion *, 0x30).v = temp_v0_3;
        goto block_20;
    block_19:
        M2C_FIELD(var_s3, VecUnion *, 0x2A0).v = temp_a2;
        M2C_FIELD(sp, VecUnion *, 0x30).v = temp_a2;
    block_20:
        mat_mul(sp, sp, func_00359AB0((s32) (temp_s4 + 0xCF0)));
        func_00343638(M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(var_s3, VecUnion *, 0x290).v, (s32) sp);
    block_21:
        motion = (s32)temp_s4 + 0xD70;
        if (M2C_FIELD(var_s3, u16 *, 0xF40) != 3) {
            goto block_23;
        }
        temp_v0_4 = func_00359BD0(motion);
        temp_v1 = low_word(prot3w(temp_v0_4));
        M2C_FIELD(arg0, s32 *, 0x70) = low_word(temp_v0_4);
        M2C_FIELD(arg0, s32 *, 0x74) = temp_v1;
        M2C_FIELD(arg0, s32 *, 0x78) = 0x38;
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) | 0x4000);
    block_23:
        if (vec_is_nonzero(M2C_FIELD(var_s3, VecUnion *, 0x2B0).v) == 0) {
            goto block_25;
        }
        M2C_FIELD(arg0, s32 *, 0x8C) = 2;
        flags = M2C_FIELD(arg0, s32 *, 0x4C) | 0x200;
        name = M2C_FIELD(var_s3, VecUnion *, 0x1D0).v;
        M2C_FIELD(arg0, s32 *, 0x4C) = flags;
        M2C_FIELD(arg0, VecUnion *, 0x90).v = name;
        M2C_FIELD(arg0, VecUnion *, 0xA0).v = (s128) M2C_FIELD(var_s3, VecUnion *, 0x2B0).v;
    block_25:
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) | 0x100);
        temp_v0_5 = func_001844F0(arg0);
        temp_v0_6 = func_00184530(temp_v0_5);
        M2C_FIELD(arg0, s32 *, 0x84) = temp_v0_5;
        if (M2C_FIELD(arg0, s32 *, 0x7150) == 0) {
            goto block_27;
        }
        func_00185E00(arg0, 0, temp_v0_6, 1.0f);
    block_27:
        if (M2C_FIELD(var_s3, s32 *, 0x21C) != 0) {
            goto block_29;
        }
        func_00348A68(arg0);
    block_29:
        M2C_FIELD(arg0, s32 *, 0x54) = 0x21;
        temp_s1 = (u64)var_s5 << 0x20;
        temp_s0_2 = (u64)(var_s5 + 0x200) << 0x20;
        M2C_FIELD(arg0, s64 *, 0x58) = (s64) (temp_s1 | ((u32) (func_001DA978(arg1))));
        func_003486F0(arg0, (s32) (temp_s4 + 0x2F0));
        func_00348748(arg0, (s32) (temp_s4 + 0x4F0));
        M2C_FIELD(sp, VecUnion *, 0x40).v = D_004F7B70.q;
        M2C_FIELD(sp, s32 *, 0x50) = 0x20;
        M2C_FIELD(sp, s64 *, 0x58) = ((u64)(var_s5 + 0x100) << 0x20) | ((u32) (func_001DA978(arg1)));
        M2C_FIELD(sp, VecUnion *, 0x60).v = D_004F7B80.q;
        M2C_FIELD(sp, s32 *, 0x70) = 0x10;
        temp_v0_7 = temp_s0_2 | ((u32) (func_001DA978(arg1)));
        M2C_FIELD(sp, VecUnion *, 0x80).v = D_004F7B90.q;
        M2C_FIELD(sp, s32 *, 0x90) = 1;
        M2C_FIELD(sp, s64 *, 0x78) = temp_v0_7;
        temp_s0_3 = temp_s0_2 | ((u32) (func_001DA978(arg1)));
        M2C_FIELD(sp, VecUnion *, 0xA0).v = D_004F7BA0.q;
        M2C_FIELD(sp, s64 *, 0x98) = temp_s0_3;
        M2C_FIELD(sp, s32 *, 0xB0) = 0x28;
        temp_s1_2 = temp_s1 | ((u32) (func_001DA978(arg1)));
        M2C_FIELD(sp, VecUnion *, 0xC0).v = (s128) 0;
        M2C_FIELD(sp, s64 *, 0xB8) = temp_s1_2;
        M2C_FIELD(sp, s32 *, 0xD0) = 0;
        M2C_FIELD(sp, s64 *, 0xD8) = 0;
        func_00349080(arg0, (s32) (sp + 0x40));
    block_31:
        var_s5 += 1;
        var_s3 += 0xDF0;
    } while (var_s5 < M2C_FIELD(arg0, u32 *, 0x7158));
block_32:
    none = -1;
    alternate = 2;
    var_s3_2 = (void *)(arg0 + 0x71D0);
    handles = (void *)(arg0 + 0x71B8);
    for (var_s5_2 = 3; var_s5_2 >= 0; var_s5_2--) {
        if (M2C_FIELD(handles, s32 *, 0) == none) {
            goto block_38;
        }
        temp_s1_3 = func_00184D20(arg0 + 0x1D0, M2C_FIELD(var_s3_2, VecUnion *, 0).v);
        if (func_00281C10(M2C_FIELD(handles, s32 *, 0)) != alternate) {
            goto block_36;
        }
        func_00281BA0(M2C_FIELD(handles, s32 *, 0), 0.1f, 1.0f);
        goto block_37;
    block_36:
        func_00281BA0(M2C_FIELD(handles, s32 *, 0), 1.0f, 1.0f);
    block_37:
        func_00281EC8(M2C_FIELD(handles, s32 *, 0), (s32) temp_s1_3);
    block_38:
        var_s3_2 += 0x10;
        handles += 4;
    }
block_39:
    return;
}
