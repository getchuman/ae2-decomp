#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

f32 func_002E9AC8(f32);
f32 func_002E9B00(s32, s32);
void func_002EA278(s32, s32);
void func_002EA358(s32);
void func_002EA360(s32, s32);
void func_002EA3B0(s32);
s32 func_00318128(s32, s32);
s32 func_003181C0(s32, s32);
void func_003183D0(s32, s32, s32);
f32 func_00318890(s32, s32);
f32 func_0031B928(s32, s32);
f32 func_0031B9D8(s32, s32);
s32 func_0031BB20(s32, s32);
s32 func_0031EE88(void);

extern void *D_004D9EC8[];
extern s32 D_00535A28;
extern void *D_00535A80;
extern s32 D_00535C38;

s32 func_002E43F0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f20_2;
    /* Matching devices: retain the state comparison and player index registers. */
    register s32 one __asm__("$2");
    s32 temp_a0;
    s32 flags;
    s32 temp_s0;
    register s32 state __asm__("$3");
    s32 var_s3;
    s32 selection;
    s32 var_s7;
    s32 var_v0;
    register u32 player __asm__("$6");
    void *entity;
    void *target;

    var_s7 = 0;
    if (M2C_FIELD(D_00535A80, s32 *, 0xC0) == 0) {
        if (func_0031EE88() == 0) {
            goto block_6;
        }
    }
    func_002EA278(arg0, arg3);
    return 0;
block_6:
    state = M2C_FIELD(arg3, s32 *, 0x34);
    if (state != 0) {
        one = 1;
        if (state == one) {
            goto block_45;
        }

        return 0;
    }
    flags = M2C_FIELD(arg1, s32 *, 0xD8) & ~0xE;
    M2C_FIELD(arg1, s32 *, 0xD8) = flags;
    player = M2C_FIELD(arg3, u32 *, 0x4C);
    selection = -1;
    if (player >= 2U) {
        if (!(M2C_FIELD(arg0, s32 *, 0x34) & 0x2000)) {
            goto block_35;
        }
    }
    /* Preserve the second bounds comparison after the flag checks. */
    __asm__ volatile("" : "+r"(player));
    if (flags & 0x200000) {
        selection = 1;
        goto block_19;
    }
    if (flags & 0x400000) {
        /* Keep this priority case as a branch before the conditional moves. */
        __asm__ volatile("");
        selection = 3;
        goto block_19;
    }
    if (flags & 0x800000) {
        selection = 2;
    } else if (flags & 0x01000000) {
        selection = 4;
    }
block_19:
    if (player < 2U) {
        var_s3 = func_003181C0((s32) player, selection);
        M2C_FIELD(((M2C_FIELD(arg3, u32 *, 0x4C) << 6) + D_00535C38), s32 *, 0x372C) = selection;
        if (M2C_FIELD(var_s3, s32 *, 0xC0) == M2C_FIELD(arg0, s32 *, 0x40)) {
            var_s7 = 1;
            goto block_25;
        }
        goto block_25;
    }
    temp_s0 = M2C_FIELD(M2C_FIELD(M2C_FIELD((void *)D_004D9EC8, void **, 0), void **, 0x84), s32 *, 0x74) != 5;
    var_s3 = func_003181C0(temp_s0, selection);
    M2C_FIELD(((temp_s0 << 6) + D_00535C38), s32 *, 0x372C) = selection;
    goto block_26;
block_25:
block_26:
    if (var_s7 == 0) {
        M2C_FIELD(arg1, f32 *, 0x134) = func_0031B9D8(M2C_FIELD(var_s3, s32 *, 0xC4), M2C_FIELD(arg0, s32 *, 0x44));
        temp_f20 = func_002E9B00(var_s3, M2C_FIELD(arg0, s32 *, 0x44));
        temp_f20_2 = temp_f20 * func_00318890(arg0, 2);
        M2C_FIELD(arg1, f32 *, 0x110) = temp_f20_2;
        if (!(temp_f20_2 < 1.0f)) {
            goto block_30;
        }
        M2C_FIELD(arg1, f32 *, 0x110) = 1.0f;
        goto block_30;
    }
    target = M2C_FIELD(M2C_FIELD((void *)D_004D9EC8, void **, 0), void **, 0x84);
    M2C_FIELD(arg1, f32 *, 0x110) = 1.5f;
    M2C_FIELD(arg1, f32 *, 0x134) = 0.0f;
    M2C_FIELD(target, s32 *, 0x88) = (s32) (M2C_FIELD(target, s32 *, 0x88) | 2);
block_30:
    if (!(M2C_FIELD(D_00535A80, s32 *, 0xE0) != 0 || var_s7 != 0)) {
        if (M2C_FIELD(((func_0031BB20(func_00318128(M2C_FIELD(arg0, s32 *, 8), selection), M2C_FIELD(arg0, s32 *, 0x44)) * 4) + D_00535A28), s32 *, 0x3E1CC) & 0x7FE) {
            target = M2C_FIELD(M2C_FIELD((void *)D_004D9EC8, void **, 0), void **, 0x84);
            var_v0 = M2C_FIELD(target, s32 *, 0x88);
            M2C_FIELD(arg1, f32 *, 0x138) = (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0xC);
            goto block_39;
        block_35:
            M2C_FIELD(arg1, f32 *, 0x138) = (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 8);
            M2C_FIELD(arg1, f32 *, 0x134) = func_0031B9D8(-2, M2C_FIELD(arg0, s32 *, 0x44));
            M2C_FIELD(arg1, f32 *, 0x110) = func_002E9AC8(func_0031B928(-2, M2C_FIELD(arg0, s32 *, 0x44)));
            M2C_FIELD(arg1, f32 *, 0x110) = (f32) (M2C_FIELD(arg1, f32 *, 0x110) * func_00318890(arg0, 2));
            func_00318890(arg0, 2);
            if (M2C_FIELD(arg1, f32 *, 0x110) < 1.0f) {
                M2C_FIELD(arg1, f32 *, 0x110) = 1.0f;
            }
            if (!(M2C_FIELD(((M2C_FIELD(arg0, s32 *, 8) * 4) + D_00535A28), s32 *, 0x3E3B0) & 0x7FE)) {
                goto block_41;
            }
            target = M2C_FIELD(M2C_FIELD((void *)D_004D9EC8, void **, 0), void **, 0x84);
            M2C_FIELD(arg1, f32 *, 0x138) = (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0xC);
            var_v0 = M2C_FIELD(target, s32 *, 0x88);
        block_39:
            M2C_FIELD(target, s32 *, 0x88) = (s32) (var_v0 | 0x40);
            goto block_42;
        }
    }
block_41:
block_42:
    if (M2C_FIELD(arg1, f32 *, 0x138) == M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0xC)) {
        M2C_FIELD(arg1, f32 *, 0x110) = (f32) (M2C_FIELD(arg1, f32 *, 0x110) * 1.1f);
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD((void *)D_004D9EC8, void **, 0), void **, 0x84), s32 *, 0x54) = -1;
    temp_f0 = random_unit() - 0.5f;
    M2C_FIELD(arg1, s32 *, 0xD8) = (s32) (M2C_FIELD(arg1, s32 *, 0xD8) | 1);
    M2C_FIELD(M2C_FIELD(M2C_FIELD((void *)D_004D9EC8, void **, 0), void **, 0x84), f32 *, 0x58) = (f32) (temp_f0 * M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x1C));
    func_003183D0((s32) D_004D9EC8[M2C_FIELD(arg0, s32 *, 0x44)], 3, 0x1E);
    M2C_FIELD(arg2, s32 *, 0x10) = (s32) (M2C_FIELD(arg2, s32 *, 0x10) | 0x20);
    entity = M2C_FIELD(M2C_FIELD((void *)D_004D9EC8, void **, 0), void **, 0x84);
    M2C_FIELD(arg1, s32 *, 0xD8) = (s32) (M2C_FIELD(arg1, s32 *, 0xD8) & ~0x4000);
    M2C_FIELD(entity, s32 *, 0x88) = (s32) (M2C_FIELD(entity, s32 *, 0x88) | 1);
    func_002EA358(arg1);
    M2C_FIELD(arg3, s32 *, 0x34) = 1;
block_45:

    func_002EA360(arg0, arg1);
    func_002EA3B0(arg1);
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x34) | 0xC;
    M2C_FIELD(arg0, s32 *, 0x34) = temp_a0;
    if (M2C_FIELD(arg2, f32 *, 0x24) == M2C_FIELD(arg2, f32 *, 0x2C)) {
        M2C_FIELD(arg0, s32 *, 0x34) = temp_a0 & ~0x2000;
        M2C_FIELD(arg0, s32 *, 0x34) &= 0xBFFFFFFF;
        M2C_FIELD(arg0, s32 *, 0x34) &= ~0xC;
        M2C_FIELD(arg1, s32 *, 0xD8) = (s32) (M2C_FIELD(arg1, s32 *, 0xD8) & ~5 & 0xFE1FFFFF);
        func_002EA278(arg0, arg3);
    }
    return 0;
}
