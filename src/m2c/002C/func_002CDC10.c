#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
void func_002C5DE0(s32, s32, s32, s32, s32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_002C5DE0_inline(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, f32 a5) { func_002C5DE0(a0, a1, a2, a3, a4, a5); }
s32 func_003480D0(s128);
extern s128 D_004D5E70;
extern M2C_UNK D_004D5E80[];
extern M2C_UNK D_00520010[];
extern s32 D_0053479C;

void func_002CDC10(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x54) = func_001A3868(0x40, (s32) (void *)D_00520010, D_0053479C);
    M2C_FIELD(arg0, s32 *, 0x22C) = func_003480D0(D_004D5E70);
    func_002C5DE0_inline(arg0, (s32) (void *)D_004D5E80, 0, 1, 0, 1.0f);
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x54), s32 *, 0) = -1;
}
