#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_10(void *base, s32 i) { return (u8 *) base + i * 0x10; }
s32 func_00128458(s32, s128);
s32 func_00129D30(s32, s128);
s32 func_001DE7E8(void);
void func_001DEAD0(s32, s32);
void func_001DF840(s32, s128);
s32 func_001DFDB0(s32);
void func_001E0140(s32, s32, s128);
void func_001E0600(s32, s32, s32);
void func_001E0C80(s32);
s32 func_001E3100(s32, s32, s32);
s32 func_001E44D0(void);
s32 func_00202290(s32, s128);
void func_00207B78(s32, s128, f32);
void func_00207C78(s32, s128, s32, s64);
void func_00207D10(s32, s32, s32);
s32 func_00209468(s128, s128, s128, s128);
typedef struct { u8 p0[0xA0]; void *fA0; } T003B20A0;
extern T003B20A0 D_003B20A0;
extern s128 D_00512670;
extern s128 D_00512680;
extern s128 D_00512690;
extern M2C_UNK D_00535178[];
extern s32 D_005365B0;
extern s32 D_005365B4;
extern void *D_005365BC;

s32 func_001FE6A0(s128 arg0, s32 arg1, s128 arg2, s128 arg3) {
    s32 temp_a0;
    s32 temp_a4;
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    void *temp_s0;
    void *temp_s1;

    temp_s1 = D_005365BC;
    temp_s4 = low_word(M2C_MEMBER(element_10((void *) (D_003B20A0.fA0), M2C_MEMBER(((M2C_MEMBER(D_003B20A0.fA0, s32 *, 0x884) * 4) + D_003B20A0.fA0), s32 *, 0x800)), s128 *, 0));
    D_005365BC = M2C_MEMBER(temp_s1, void **, 0x1C4);
    M2C_MEMBER(temp_s1, s64 *, 0x140) = (s64) arg1;
    M2C_MEMBER(temp_s1, s32 *, 0x1C4) = 0;
    temp_v0 = func_00129D30(D_005365B4, arg0);
    M2C_MEMBER(temp_s1, s32 *, 0x148) = temp_v0;
    if (temp_v0 == 0) {
        M2C_MEMBER(temp_s1, s32 *, 0x148) = func_00129D30(D_005365B4, D_00512670);
    }
    temp_s0 = temp_s1 + 0x184;
    M2C_MEMBER(temp_s1, void **, 0x14C) = (void *) (func_00128458(D_005365B0, M2C_MEMBER(M2C_MEMBER(temp_s1, s32 *, 0x148), s128 *, 0x10)));
    temp_a0 = M2C_MEMBER(((temp_s4 * 4) + (void *)&D_003B20A0), s32 *, 0xA8);
    M2C_MEMBER(temp_s1, s32 *, 0x150) = temp_a0;
    temp_v0_2 = func_00202290(temp_a0, arg2);
    M2C_MEMBER(temp_s1, s32 *, 0x158) = 0;
    temp_a4 = M2C_MEMBER(temp_s1, s32 *, 0x14C);
    M2C_MEMBER(temp_s1, s32 *, 0x15C) = (s32) M2C_MEMBER(M2C_MEMBER(temp_s1, s32 *, 0x148), s32 *, 0x124);
    M2C_MEMBER(temp_s1, s32 *, 0x154) = temp_v0_2;
    temp_v0_3 = func_00209468(M2C_MEMBER(temp_a4, s128 *, 0x10), arg2, arg3, M2C_MEMBER(temp_a4, s128 *, 0x30));
    M2C_MEMBER(temp_s1, s32 *, 0x170) = temp_v0_3;
    func_001E0600((s32) temp_s0, M2C_MEMBER(temp_s1, s32 *, 0x148), temp_v0_3);
    func_00207B78(M2C_MEMBER(temp_s1, s32 *, 0x170), D_00512680, M2C_MEMBER(M2C_MEMBER(temp_s1, s32 *, 0x14C), f32 *, 0x20));
    temp_v0_4 = func_001DE7E8();
    M2C_MEMBER(temp_s1, s32 *, 0x174) = temp_v0_4;
    func_00207D10(M2C_MEMBER(temp_s1, s32 *, 0x170), (s32) func_001DEAD0, temp_v0_4);
    func_00207C78(M2C_MEMBER(temp_s1, s32 *, 0x170), D_00512690, 0x68, M2C_MEMBER(temp_s1, s64 *, 0x140));
    M2C_MEMBER(temp_s1, s32 *, 0x164) = func_001E3100(M2C_MEMBER(temp_s1, s32 *, 0x148), M2C_MEMBER(temp_s1, s32 *, 0x14C), (s32) temp_s0);
    M2C_MEMBER(temp_s1, s32 *, 0x168) = func_001DFDB0(M2C_MEMBER(temp_s1, s32 *, 0x148));
    M2C_MEMBER(temp_s1, s32 *, 0x16C) = func_001E44D0();
    func_001E0C80((s32) (temp_s1 + 0x178));
    func_001E0140(M2C_MEMBER(temp_s1, s32 *, 0x170), M2C_MEMBER(temp_s1, s32 *, 0x148), 0);
    M2C_MEMBER(temp_s1, void **, 0x100) = temp_s1;
    M2C_MEMBER(temp_s1, s32 *, 0x104) = 0;
    M2C_MEMBER(temp_s1, M2C_UNK **, 0x108) = (void *)D_00535178;
    M2C_MEMBER(temp_s1, s32 *, 0x130) = 0;
    M2C_MEMBER(temp_s1, s32 *, 0x134) = 0;
    func_001DF840((s32) temp_s1, M2C_MEMBER(M2C_MEMBER(temp_s1, s32 *, 0x148), s128 *, 0x20));
    M2C_MEMBER(temp_s1, s32 *, 0x160) = 0;
    M2C_MEMBER(temp_s1, f32 *, 0x1b8) = 0.0f;
    M2C_MEMBER(temp_s1, s32 *, 0x1bc) = 0;
    M2C_MEMBER(temp_s1, s32 *, 0x1C0) = (s32) M2C_MEMBER(M2C_MEMBER(temp_s1, s32 *, 0x14C), s32 *, 0x24);
    return (s32) temp_s1;
}
