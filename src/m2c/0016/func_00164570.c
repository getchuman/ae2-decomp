#include "common.h"
#include "m2c_macros.h"

void func_0013E588(s32);
s128 func_0013E678(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 func_0013E678_inline(s32 a0) { return func_0013E678(a0); }
s32 func_0013E948(s32, s128, s32);
static inline s32 func_0013E948_inline(s32 a0, s128 a1, s32 a2) { return func_0013E948(a0, a1, a2); }
void func_0013EC78(s32);
void func_00161288(s128, s128);
void *func_001618D8(s32);
static inline s32 func_001618D8_inline(s32 a0) { return func_001618D8(a0); }
s32 func_001B7AF0(s64);
static inline s32 func_001B7AF0_inline(s64 a0) { return func_001B7AF0(a0); }
s32 func_001DA910(s32, s32);
static inline s32 func_001DA910_inline(s32 a0, s32 a1) { return func_001DA910(a0, a1); }
s32 func_001DA978(s64);
static inline s32 func_001DA978_inline(s32 a0) { return func_001DA978(a0); }
u8 func_001DAC60(s32);
static inline u8 func_001DAC60_inline(s32 a0) { return func_001DAC60(a0); }
extern M2C_UNK D_004F30B0[];

s128 func_00164570(void *arg0) {
    s32 value3;
    s32 value1;
    s32 value2;
    s32 temp_v0_2;
    s32 temp_v1;
    void *temp_v0;

    temp_v0 = func_001DA910_inline(arg0, 0);
    temp_v1 = M2C_FIELD(temp_v0, s32 *, 0x734);
    if (1 == temp_v1) {
        goto block_9;
    }
    if (2 > temp_v1) {
        goto block_3;
    } else {
        goto block_6;
    }
block_3:
    if (temp_v1 == 0) {
        goto block_8;
    }
    func_00161288(M2C_FIELD((void *)D_004F30B0, s128 *, 0), func_0013E678_inline((s32) temp_v0));
    func_0013E588((s32) temp_v0);
    return 0;
block_6:
    if (temp_v1 != 2) {
        goto block_23;
    } else {
        goto block_22;
    }
block_8:
    M2C_FIELD(func_001DA978_inline(arg0), s32 *, 0x40) = 0xC;
    M2C_FIELD(temp_v0, s32 *, 0x738) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x744));
    M2C_FIELD(temp_v0, u32 *, 0x734) = (s32) (1 + M2C_FIELD(temp_v0, s32 *, 0x734));
    goto block_23;
block_9:
    if (func_001618D8_inline(M2C_FIELD(temp_v0, s128 *, 0x73C)) != 0) {
        goto block_19;
    } else {
        goto block_11;
    }
block_11:
    if (0 != func_0013E948_inline((s32) temp_v0, 0, 0)) {
        goto block_14;
    }
    goto block_19;
block_14:
    value1 = M2C_FIELD(temp_v0, s32 *, 0x740);
    if (value1 == 0) {
        goto block_17;
    }
    goto block_19;
block_17:
    func_0013EC78((s32) temp_v0);
    value3 = M2C_FIELD(temp_v0, s32 *, 0x734);
    M2C_FIELD(temp_v0, u32 *, 0x734) = (s32) (value3 + 1);
    return 0;
block_19:
    temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 0x738);
    temp_v0_2 -= 1;
    M2C_FIELD(temp_v0, s32 *, 0x738) = temp_v0_2;
    if (temp_v0_2 > 0) {
        goto block_23;
    } else {
        func_0013EC78((s32) temp_v0);
        M2C_FIELD(temp_v0, u32 *, 0x734) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x734) + 1);
        goto block_23;
    }
block_22:
    func_001B7AF0_inline((M2C_FIELD(temp_v0, s32 *, 0x7B0)));
    func_001DAC60_inline(arg0);
block_23:
    func_00161288(M2C_FIELD((void *)D_004F30B0, s128 *, 0), func_0013E678_inline((s32) temp_v0));
    func_0013E588((s32) temp_v0);
    return 0;
}
