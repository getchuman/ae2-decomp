#include "common.h"
#include "m2c_macros.h"

u32 func_001B7340(void);
s128 func_001B79C0(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 func_001B79C0_inline(s32 a0) { return func_001B79C0(a0); }
void func_001B86E8(s32, s32, s32);
static inline void func_001B86E8_inline(s32 a0, s32 a1, s32 a2) { func_001B86E8(a0, a1, a2); }
void func_00296E78(s32, s32, s32, f32);
static inline void func_00296E78_inline(s32 a0, s32 a1, s32 a2, f32 a3) { func_00296E78(a0, a1, a2, a3); }
s32 func_002C3258(s32);
static inline s32 func_002C3258_inline(s32 a0) { return func_002C3258(a0); }
extern M2C_UNK D_003B20A0[];
extern M2C_UNK D_005DF470[];

void func_00298338(s32 arg0) {
    void *base_D_003B20A0;
    void *base_D_005DF470;
    s128 value5;
    s32 value4;
    void *value3;
    s32 value2;
    s32 value1;
    s32 temp_s0;

    temp_s0 = func_002C3258_inline(0);
    base_D_005DF470 = D_005DF470;
    value3 = (s32) base_D_005DF470;
    func_00296E78_inline(value3, 6, 1, 1.0f);
    value5 = M2C_FIELD(temp_s0, s128 *, 0x8E0);
    M2C_FIELD(base_D_005DF470, s128 *, 0x70) = (s128) value5;
    M2C_FIELD(base_D_005DF470, s128 *, 0x80) = 0;
    func_001B79C0_inline(0x1E2);
    if (arg0 == 0) {
        M2C_FIELD(base_D_005DF470, s32 *, 0x54) = 8;
        return;
    }
    M2C_FIELD(base_D_005DF470, s32 *, 0x54) = 6;
    M2C_FIELD(base_D_005DF470, s32 *, 0x3B4) = 0;
    base_D_003B20A0 = D_003B20A0;
    value4 = M2C_FIELD(base_D_003B20A0, s32 *, 0x64);
    M2C_FIELD(base_D_003B20A0, s32 *, 0x64) = (s32) (value4 | 0x40);
    value2 = func_001B7340();
    func_001B86E8_inline(1, M2C_BITWISE(s32, M2C_BITWISE(f32, ((f32) value2 * 0.3f))), 0x1E);
}
