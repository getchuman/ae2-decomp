#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
void func_001B7AF0(s32);
void func_002C5DE0(s32, s32, s32, s32, s32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_002C5DE0_inline(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, f32 a5) { func_002C5DE0(a0, a1, a2, a3, a4, a5); }
void func_002C6680(s128, s32);
s32 func_00342F38(s128);
s32 func_003480D0(s128);
extern M2C_UNK D_004D5CC0[];
extern M2C_UNK D_004D5CE0[];
extern M2C_UNK D_004D5D00[];
extern M2C_UNK D_0051FD60[];
extern s32 D_0053479C;
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_002C6A90(s32 arg0) {
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a3;

    M2C_FIELD(arg0, s32 *, 0x54) = func_001A3868(0x220, (s32) (void *)D_0051FD60, D_0053479C);
    var_a3 = 0;
    do {
        temp_a1 = var_a3 * 0x10;
        var_a3 += 1;
        M2C_FIELD((temp_a1 + M2C_FIELD(arg0, s32 *, 0x54)), Vector *, 0x140).q = (s128) M2C_FIELD(arg0, Vector *, 0x10).q;
        M2C_FIELD((temp_a1 + M2C_FIELD(arg0, s32 *, 0x54)), Vector *, 0x180).q = 0;
    } while (var_a3 < 4);
    M2C_FIELD(arg0, s32 *, 0x22C) = func_003480D0(M2C_FIELD((void *)D_004D5CC0, Vector *, 0).q);
    func_002C5DE0_inline(arg0, (s32) (void *)D_004D5CE0, 0, 1, 0, 1.0f);
    temp_s0 = M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(temp_s0, s32 *, 0x44) = func_003480D0(M2C_FIELD((void *)D_004D5CC0, Vector *, 0x10).q);
    temp_v0 = func_00342F38(M2C_FIELD((void *)D_004D5CE0, Vector *, 0x10).q);
    M2C_FIELD(temp_s0, s32 *, 0x48) = 0;
    M2C_FIELD(temp_s0, void **, 0x40) = (void *) (temp_v0);
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(temp_v0_2, s32 *, 0x210) = 1;
    func_001B7AF0(M2C_FIELD(temp_v0_2, s32 *, 0x21C));
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x54), s32 *, 0x21C) = -1;
    func_002C6680(M2C_FIELD((void *)D_004D5D00, Vector *, 0).q, 0);
    func_002C6680(M2C_FIELD((void *)D_004D5D00, Vector *, 0x10).q, 0);
}
