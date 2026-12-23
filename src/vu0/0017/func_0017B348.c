#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

void func_0013E238(s32, s32, s128, s128, s32);
void func_0013E860(s32, f32);
void func_0013EBE8(s32, s128, s128, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_0013EBE8_inline(s32 a0, s128 a1, s128 a2, f32 a3) { func_0013EBE8(a0, a1, a2, a3); }
void func_0017CA68(s32, s32);
s32 func_0017D268(s128);
void func_0017D368(s32);
s128 func_0019F128(s128);
s32 func_001DA910(s32, s32);
void func_001DAC18(s32);
extern s128 D_004F6C90;
extern s128 D_004F6CA0;
extern s128 D_004F6CB0;
extern s128 D_004F6CC0;
extern s128 D_004F6CD0;

s128 func_0017B348(s32 arg0, s128 arg1) {
    s32 temp_s0;
    s32 temp_s1;
    void *temp_a0;

    temp_s1 = func_001DA910(arg0, 0x770);
    temp_a0 = low_word(script_arg(0));
    if (temp_a0 == NULL) {
        goto block_2;
    }
    M2C_FIELD(temp_s1, s64 *, 0x740) = (s64) M2C_FIELD(temp_a0, s64 *, 0);
    M2C_FIELD(temp_s1, s64 *, 0x748) = (s64) M2C_FIELD(temp_a0, s64 *, 8);
    M2C_FIELD(temp_s1, s64 *, 0x750) = (s64) M2C_FIELD(temp_a0, s64 *, 0x10);
    M2C_FIELD(temp_s1, s64 *, 0x758) = (s64) M2C_FIELD(temp_a0, s64 *, 0x18);
block_2:
    temp_s0 = func_0017D268(D_004F6C90);
    M2C_FIELD(temp_s1, f32 *, 0x760) = low_float(func_0019F128(D_004F6CA0));
    M2C_FIELD(temp_s1, f32 *, 0x764) = low_float(func_0019F128(D_004F6CB0));
    M2C_FIELD(temp_s1, f32 *, 0x768) = low_float(func_0019F128(D_004F6CC0));
    func_0017D368(temp_s0);
    func_0013E238(temp_s1, arg0, 0, 0, 0);
    func_0013E860(temp_s1, M2C_FIELD(temp_s1, f32 *, 0x760));
    func_0017CA68(temp_s1 + 0x730, 0);
    func_001DAC18(arg0);
    func_0013EBE8_inline(temp_s1, D_004F6CD0, 0, 1.0f);
    return 0;
}
