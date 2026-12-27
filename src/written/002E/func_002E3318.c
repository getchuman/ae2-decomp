#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001B79C0(s32);
s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
void func_002EA278(s32, s32);
void func_002EA358(s32);
void func_002EA360(s32, s32);
void func_002EA3B0(s32);
s32 func_002F9B38(s32);
void func_002F9FF0(s32);
void func_00318388(s32);
f32 func_00318890(s32, s32);
s32 func_0031EE88(void);

extern M2C_UNK D_003E023C[];
extern void *D_004D9EC8[];
extern M2C_UNK D_00521680[];
extern M2C_UNK D_00521690[];
extern M2C_UNK D_005216A0[];
extern void *D_00535A80;

s32 func_002E3318(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    VecUnion sp0;
    f32 initialSpeed;
    f32 speed;
    register s32 ret __asm__("$2");
    s32 temp_v0_2;
    f32 factor;
    register s32 base __asm__("$4");
    f32 time;
    s32 var_a0;
    s32 slot;
    void *temp_a2;

    slot = -1;
    speed = 0.0f;
    if (func_002F9B38(M2C_MEMBER(arg0, s32 *, 8)) != 0) {
        goto block_2;
    }
    slot = M2C_MEMBER(arg0, s32 *, 8);
block_2:
    if (M2C_MEMBER(D_00535A80, s32 *, 0xC0) != 0) {
        goto block_4;
    }
    if (func_0031EE88() == 0) {
        goto block_6;
    }
block_4:
    func_002EA278(arg0, arg3);
    goto done;
block_6:
    switch (M2C_MEMBER(arg3, s32 *, 0x34)) {
    case 0:
        goto block_12;
    case 1:
        goto block_13;
    case 2:
        goto block_37;
    default:
        return 0;
    }
block_12:
    M2C_MEMBER(arg2, s32 *, 8) = (s32) (M2C_MEMBER(arg2, s32 *, 8) | 2);
    M2C_MEMBER(arg2, s32 *, 0x10) = (s32) (M2C_MEMBER(arg2, s32 *, 0x10) | 2);
    temp_a2 = M2C_MEMBER(D_004D9EC8[0], void **, 0x84);
    M2C_MEMBER(arg0, s32 *, 0x34) = (s32) (M2C_MEMBER(arg0, s32 *, 0x34) & 0x89C1E08C);
    M2C_MEMBER(arg1, s32 *, 0xD8) = (s32) (M2C_MEMBER(arg1, s32 *, 0xD8) & ~0xE);
    M2C_MEMBER(temp_a2, s32 *, 0x88) = (s32) (M2C_MEMBER(temp_a2, s32 *, 0x88) & ~4);
    func_00318388(0xA);
    func_001B79C0(0x1050);
    func_001B79C0(0x1048);
    func_001B79C0(0x172);
    func_002F9FF0(2);
    func_002EA358(arg1);
    M2C_MEMBER(arg0, s32 *, 0x80) = 0;
    M2C_MEMBER(arg1, s32 *, 0xCC) = 0;
    M2C_MEMBER(arg3, s32 *, 0x34) = 1;
block_13:
    func_002EA360(arg0, arg1);
    func_002EA3B0(arg1);
    if (!(M2C_MEMBER(arg0, s32 *, 0x38) & 0x400)) {
        goto block_15;
    }
    M2C_MEMBER(arg0, s32 *, 0x80) = 1;
block_15:
    time = M2C_MEMBER(arg1, f32 *, 0xCC);
    if (M2C_MEMBER(arg0, s32 *, 0x80) != 0) {
        goto block_27;
    }
    initialSpeed = M2C_MEMBER(arg0, f32 *, 0x58);
    if (initialSpeed == 0.0f) {
        goto block_27;
    }
    speed = initialSpeed - (time * 0.13f * 0.5f);
    if (!(speed > 0.0f)) {
        goto block_26;
    }
    M2C_MEMBER(arg1, s128 *, 0x70) = ({ s128 b_ = vec_mul(M2C_MEMBER(arg1, s128 *, 0xB0), vec_set(speed, 0.0f, speed, 1.0f)); vec_add(M2C_MEMBER(arg1, s128 *, 0x70), b_); });
    if (!(M2C_MEMBER(arg1, f32 *, 0x84) <= 0.0f)) {
        goto block_27;
    }
    if (M2C_MEMBER(&D_003B20A0, s32 *, 0x44) & 1) {
        goto late;
    }
    if (random_below(2) == 0) {
        goto block_24;
    }
    func_00281290(M2C_MEMBER((void *)D_00521680, s128 *, 0), M2C_MEMBER(arg1, s128 *, 0x80));
block_24:
    func_002812C0(M2C_MEMBER((void *)D_00521690, s128 *, 0), M2C_MEMBER(arg1, s128 *, 0x80), (s128) 0, 0.6f);
    func_00281290(M2C_MEMBER((void *)D_005216A0, s128 *, 0), M2C_MEMBER(arg1, s128 *, 0x80));
    time = M2C_MEMBER(arg1, f32 *, 0xCC);
    goto block_27;
block_26:
    M2C_MEMBER(arg0, f32 *, 0x58) = 0.0f;
    time = M2C_MEMBER(arg1, f32 *, 0xCC);
block_27:
    /* Matching device: keep the position load out of the early branch delay slot. */
    __asm__ volatile("");
late:
    sp0.v = vec_length(M2C_MEMBER(arg1, s128 *, 0x70));
    M2C_MEMBER(arg0, s32 *, 0x34) = (s32) (M2C_MEMBER(arg0, s32 *, 0x34) | 0xC);
    M2C_MEMBER(arg1, f32 *, 0xC0) = sp0.f[0];
    M2C_MEMBER(arg1, f32 *, 0xCC) = (f32) (time + 1.0f);
    if (M2C_MEMBER(arg2, s32 *, 0x18) != 1) {
        goto done;
    }
    /* Matching device: keep v0 live across both tests so that clearing the
     * return value is confined to taken delay slots. The value is used
     * only by empty constraints. Stage a0 before loading the index. */
    __asm__("" : "=r"(ret));
    if (M2C_MEMBER(arg2, f32 *, 0x24) != M2C_MEMBER(arg2, f32 *, 0x2C)) {
        goto done;
    }
    __asm__ volatile("" : : "r"(ret));
    if (!(speed <= 0.0f)) {
        goto done;
    }
    base = arg0;
    __asm__ volatile("" : : "r"(ret));
    factor = func_00318890(base, 7);
    if ((s32) (M2C_MEMBER(M2C_MEMBER(arg0, void **, 0), f32 *, 0x3C) * (2.0f - factor) * 5.0f) >= (var_a0 = M2C_MEMBER(arg3, s32 *, 0x30))) {
        goto block_32;
    }
    M2C_MEMBER(arg2, s32 *, 8) = (s32) (M2C_MEMBER(arg2, s32 *, 8) & ~2);
    M2C_MEMBER(arg3, s32 *, 0x34) = 2;
    var_a0 = M2C_MEMBER(arg3, s32 *, 0x30);
block_32:
    if (slot == -1) {
        goto block_35;
    }
    if (*(s32 *) ((void *)D_003E023C + (slot * 0x90)) == 0) {
        goto block_35;
    }
    temp_v0_2 = var_a0 + 5;
    M2C_MEMBER(arg3, s32 *, 0x30) = temp_v0_2;
    var_a0 = temp_v0_2;
block_35:
    M2C_MEMBER(arg3, s32 *, 0x30) = (s32) (var_a0 + 1);
    goto done;
block_37:
    func_002EA360(arg0, arg1);
    func_002EA3B0(arg1);
    if (M2C_MEMBER(arg2, s32 *, 0x18) != 0) {
        goto exit_state;
    }
    M2C_MEMBER(arg2, s32 *, 0x10) = (s32) (M2C_MEMBER(arg2, s32 *, 0x10) & ~2);
    M2C_MEMBER(arg0, s32 *, 0x34) = (s32) (M2C_MEMBER(arg0, s32 *, 0x34) & ~0xC & 0xFFFF7FFF);
    func_002EA278(arg0, arg3);
done:
exit_state:
    return 0;
}
