#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s128 func_001C9500(s128);
void func_001D3118(s32, s128, s32, s32, u64);
void func_001DA890(s32, s128);
void func_001DA8A0(s32, s128);
s32 func_001DA8C8(s32);
void func_001DA8D0(s32, s32);
s32 func_001DA978(s32);
void func_001DB978(s32, s32);
void func_001DBA58(s32, s32, u64);
s128 func_002005E8(s32);
void func_003380C8(s32, s32, s128);
s128 func_00338108(s32, s32);
void func_00339F90(s32);
void func_00345180(s32, s32, u64);
void func_00345B88(s32, s32);

extern s32 D_003B2104[];
extern M2C_UNK D_00503330[];


/* Matching device: EE register assignments and empty constraints preserve the
 * repeated flags tests in branch delay slots and the packed scale setup. */
void func_00339AB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 temp_f20;
    f32 y;
    register s128 var_a1 __asm__("$5");
    s32 (*temp_v0)(s32, s32, s32);
    s32 temp_a0;
    register s32 temp_a0_2 __asm__("$4");
    s32 temp_a0_3;
    s32 temp_s0;
    s32 var_a2;
    register s32 var_s0 __asm__("$16");
    register s32 var_v0 __asm__("$2");
    u64 var_a4;
    s32 var_a0;
    s32 var_a3;
    s128 scale;
    register void *dst __asm__("$4");

    var_s0 = arg2;
    temp_v0 = M2C_MEMBER(arg1, s32 (**)(s32, s32, s32), 0x364);
    if (temp_v0 == NULL) {
        goto block_3;
    }
    if (temp_v0(arg0, arg1, M2C_MEMBER(arg1, s32 *, 0x368)) == 0) {
        goto block_3;
    }
    M2C_MEMBER(arg1, s32 (**)(s32, s32, s32), 0x364) = NULL;
block_3:
    temp_a0 = M2C_MEMBER(arg1, s32 *, 0x260);
    if (temp_a0 < 0) {
        goto block_6;
    }
    if (M2C_MEMBER(arg1, s32 *, 0x2E0) != 0) {
        goto block_6;
    }
    func_00345B88(temp_a0, arg1 + 0x130);
block_6:
    if (!(M2C_MEMBER(arg1, s32 *, 0x2C0) & 0x10000000)) {
        goto block_8;
    }
    var_s0 &= ~0x10;
block_8:
    if (M2C_MEMBER(arg1, s32 *, 0x2B8) < 0) {
        goto block_10;
    }
    temp_a0_2 = M2C_MEMBER(arg1, s32 *, 0x2C4);
    goto block_13;
block_10:
    func_00345180(M2C_MEMBER(arg1, s32 *, 0x260), var_s0, (u32)func_001DA978(arg0));
    goto block_20;
block_13:
    var_v0 = temp_a0_2 & 2;
    if (var_v0 != 0) {
        goto block_26;
    }
    __asm__("" : "+r"(temp_a0_2));
    var_v0 = M2C_MEMBER(arg1, s32 *, 0x25C);
    if (var_v0 == 0) {
        goto bitTest;
    }
    if (M2C_MEMBER(arg1, s32 *, 0x2B4) & 0x200) {
        goto block_18;
    }
    var_a4 = (u32)func_001DA978(arg0);
    var_a0 = M2C_MEMBER(arg1, s32 *, 0x25C);
    var_a3 = var_s0;
    var_a1 = (s128) 0;
    var_a2 = arg1 + 0x130;
    goto block_19;
block_18:
    var_a4 = (u32)func_001DA978(arg0);
    var_a0 = M2C_MEMBER(arg1, s32 *, 0x25C);
    var_a3 = var_s0;
    var_a1 = (s128) 0;
    var_a2 = arg1 + 0x1F0;
block_19:
    func_001D3118(var_a0, var_a1, var_a2, var_a3, var_a4);
block_20:
    temp_a0_2 = M2C_MEMBER(arg1, s32 *, 0x2C4);
bitTest:
    var_v0 = temp_a0_2 & 2;
    __asm__("" : "+r"(temp_a0_2));
    if (var_v0 != 0) {
        goto again;
    }
    if (M2C_MEMBER(arg1, s32 *, 0x25C) == 0) {
        goto again;
    }
    if (!(M2C_MEMBER(arg1, s32 *, 0x2C0) & 0x10000000)) {
        goto again;
    }
    mat_copy((void *)0x70003210, (void *)(arg1 + 0x130));
    scale = color_set(10.0f, 10.0f, 10.0f, 0.0f);
    __asm__("" : "+r"(scale));
    dst = (void *)0x70003210;
    mat_scale(dst, dst, scale);
    M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = (s128) M2C_MEMBER(arg1, s128 *, 0x20);
    func_001D3118((s32) (void *)D_00503330, (s128) 0, 0x70003210, 0x10, (u32)func_001DA978(arg0));
    temp_a0_2 = M2C_MEMBER(arg1, s32 *, 0x2C4);
again:
    var_v0 = temp_a0_2 & 2;
block_26:
    temp_s0 = M2C_MEMBER(arg1, s32 *, 0xC0);
    if (var_v0 == 0) {
        goto block_31;
    }
    if (temp_s0 == 0) {
        goto block_36;
    }
    if (!(arg3 & 0x80)) {
        goto block_36;
    }
    func_001DB978(temp_s0, 0);
    goto block_36;
block_31:
    if (temp_s0 == 0) {
        goto block_36;
    }
    if (!(arg3 & 0x80)) {
        goto block_35;
    }
    func_001DB978(temp_s0, 1);
    goto block_36;
block_35:
    func_001DBA58(temp_s0, arg3, (u32)func_001DA978(arg0) | (0x8000ULL << 17));
block_36:
    if (M2C_MEMBER(arg1, s32 *, 0x260) >= 0) {
        goto block_40;
    }
    if (M2C_MEMBER(arg1, s32 *, 0x2E0) != 0) {
        goto block_40;
    }
    temp_a0_3 = M2C_MEMBER(arg1, s32 *, 0xBC);
    goto block_41;
block_40:
    func_001DA8A0(arg0, mat_apply((void *)(arg1 + 0x170), pextuw_0b(vec_unit_w())));
    goto block_47;
block_41:
    if (temp_a0_3 != 0) {
        goto block_43;
    }
    goto block_46;
block_43:
    func_001DA8A0(arg0, func_001C9500(func_002005E8(temp_a0_3)));
    goto block_47;
block_46:
    func_001DA8A0(arg0, M2C_MEMBER(arg1, s128 *, 0x80));
block_47:
    func_001DA890(arg0, M2C_MEMBER(arg1, s128 *, 0));
    if (!(func_001DA8C8(arg0) & 0x08000000)) {
        goto block_49;
    }
    M2C_MEMBER(arg1, s32 *, 0x2CC) = (s32) ((M2C_MEMBER(arg1, s32 *, 0x2CC) | 0x08000001) & 0xEFFFFFFF);
    M2C_MEMBER(arg1, s32 *, 0x2BC) = (s32) (M2C_MEMBER(arg1, s32 *, 0x2BC) & 0xEFFFFFFF);
block_49:
    if (!(func_001DA8C8(arg0) & 0x10000000)) {
        goto block_51;
    }
    M2C_MEMBER(arg1, s32 *, 0x2CC) = (s32) ((M2C_MEMBER(arg1, s32 *, 0x2CC) | 0x10000000) & 0xF7FFFFFE);
    M2C_MEMBER(arg1, s32 *, 0x2BC) = (s32) (M2C_MEMBER(arg1, s32 *, 0x2BC) | 0x10000000);
block_51:
    if (func_001DA8C8(arg0) & 0x02000000) {
        goto block_53;
    }
    goto block_56;
block_53:
    M2C_MEMBER(arg1, s32 *, 0x2CC) = (s32) (M2C_MEMBER(arg1, s32 *, 0x2CC) | 0x02000000);
    goto block_57;
block_56:
    M2C_MEMBER(arg1, s32 *, 0x2CC) = (s32) (M2C_MEMBER(arg1, s32 *, 0x2CC) & 0xFDFFFFFF);
block_57:
    if (!(M2C_MEMBER(arg1, s32 *, 0x2BC) & 0x10000000)) {
        goto block_59;
    }
    M2C_MEMBER(arg1, s32 *, 0x2CC) = (s32) (M2C_MEMBER(arg1, s32 *, 0x2CC) & ~1);
block_59:
    func_001DA8D0(arg0, M2C_MEMBER(arg1, s32 *, 0x2CC));
    if (D_003B2104[0] & 0x15) {
        goto block_64;
    }
    temp_f20 = (f32) M2C_MEMBER(arg1, s32 *, 0x3B8);
    y = low_float(prot3w(func_00338108(arg0, 3)));
    func_003380C8(arg0, 3, vec_set(temp_f20, y, low_float(pcpyud_a0(func_00338108(arg0, 3))), 0.0f));
    if (M2C_MEMBER(arg1, s32 *, 0x2B8) & 0x21000000) {
        goto block_62;
    }
    M2C_MEMBER(arg1, s32 *, 0x2CC) = (s32) (M2C_MEMBER(arg1, s32 *, 0x2CC) & ~1);
block_62:
    func_00339F90(arg1);
    return;
block_64:
    return;
}
