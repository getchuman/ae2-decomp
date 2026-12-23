#include "common.h"
#include "m2c_macros.h"

void func_0026D988(s32);
void func_0026DA30(s32, s32, s32, s32, s32, f32, f32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_0026DA30_inline(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, f32 a5, f32 a6, f32 a7) { func_0026DA30(a0, a1, a2, a3, a4, a5, a6, a7); }
s32 func_00342F38(s128);
s32 func_003480D0(s128);
extern s128 D_004D1FC0;
extern M2C_UNK D_004D4180[];
extern s128 D_0051EF70;
extern s128 D_0051EF80;

void func_0029BA90(s32 arg0) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s2;
    void *var_s1;

    var_s0 = arg0;
    var_s1 = var_s0 + 0x50;
    var_s2 = var_s0 + 0x190;
    M2C_MEMBER(var_s0, s128 *, 0x350) = (s128) D_0051EF70;
    M2C_MEMBER(var_s1, s32 *, 0x44) = func_003480D0(D_0051EF70);
    temp_v0 = func_00342F38(D_004D1FC0);
    M2C_MEMBER(var_s0, s32 *, 0x514) = -1;
    M2C_MEMBER(var_s0, s8 *, 0x569) = 1;
    M2C_MEMBER(var_s0, s32 *, 0x584) = -1;
    M2C_MEMBER(var_s0, s8 *, 0x568) = 1;
    M2C_MEMBER(var_s0, s32 *, 0x548) = temp_v0;
    M2C_MEMBER(var_s0, s32 *, 0x544) = temp_v0;
    M2C_MEMBER(var_s0, s32 *, 0x510) = 0;
    M2C_MEMBER(var_s0, s32 *, 0x524) = 0;
    M2C_MEMBER(var_s0, s32 *, 0x530) = 0;
    M2C_MEMBER(var_s0, s32 *, 0x534) = 0;
    M2C_MEMBER(var_s0, s32 *, 0x52C) = 0;
    M2C_MEMBER(var_s0, s8 *, 0x539) = 0;
    M2C_MEMBER(var_s0, s32 *, 0x540) = 0;
    M2C_MEMBER(var_s0, s8 *, 0x56A) = 0;
    M2C_MEMBER(var_s0, s32 *, 0x580) = 0;
    M2C_MEMBER(var_s0, s8 *, 0x56B) = 0;
    func_0026D988(var_s2);
    M2C_MEMBER(var_s0, s32 *, 0x34C) = func_003480D0(D_0051EF80);
    func_0026DA30_inline(var_s2, (s32) (void *)D_004D4180, 0, 0, 0, 0.0f, -1.0f, 1.0f);
}
