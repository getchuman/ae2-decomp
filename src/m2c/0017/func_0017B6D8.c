#include "common.h"
#include "m2c_macros.h"

void func_0013E238(s32, s32, s128, s128, s32);
s128 func_0013E678(s32);
void func_0013E860(s32, f32);
s32 func_001DA910(s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_001DA910_inline(s32 a0, s32 a1) { return func_001DA910(a0, a1); }
extern M2C_UNK D_004F6D00[];
extern M2C_UNK D_004F6D10[];

s128 func_0017B6D8(s32 arg0, s128 arg1) {
    void *base_D_004F6D00;
    s128 temp_v0_2;
    s32 temp_v0;

    temp_v0 = func_001DA910_inline(arg0, 0x780);
    base_D_004F6D00 = D_004F6D00;
    func_0013E238(temp_v0, arg0, M2C_FIELD(base_D_004F6D00, s128 *, 0), M2C_FIELD((void *)D_004F6D10, s128 *, 0), 0);
    func_0013E860(temp_v0, 7.6f);
    M2C_FIELD(temp_v0, s32 *, 0x734) = 0;
    M2C_FIELD(temp_v0, u32 *, 0x738) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x73C) = 0;
    temp_v0_2 = func_0013E678(temp_v0);
    M2C_FIELD(temp_v0, s32 *, 0x768) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x76C) = 0;
    M2C_FIELD(temp_v0, s128 *, 0x740) = temp_v0_2;
    M2C_FIELD(temp_v0, s32 *, 0x770) = 1;
    M2C_FIELD(temp_v0, s32 *, 0x774) = 1;
    M2C_FIELD(temp_v0, s32 *, 0x778) = 0;
    return 0;
}
