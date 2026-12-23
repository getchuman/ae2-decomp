#include "common.h"
#include "m2c_macros.h"

void func_001997E8(void);
u32 func_001998B8(f32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_001998B8_inline(f32 a0, f32 a1) { func_001998B8(a0, a1); }
extern u32 D_003B2104[];
extern M2C_UNK D_0053C078[];

void func_00199A98(void) {
    void *base_D_0053C078;
    s32 value5;
    s32 value4;
    s128 value3;
    s8 value2;
    void *base_D_003B2104 = D_003B2104;
    s32 value1;
    if (!(0x8000 & (*(s32 *)base_D_003B2104))) {
        func_001997E8();
    }
    base_D_0053C078 = D_0053C078;
    value5 = M2C_FIELD(base_D_0053C078, s32 *, 0x3C);
    value4 = value5;
    if (0 == (((value4)))) {
        return;
    } else {
        func_001998B8_inline(0.12f, (0.2f * (M2C_FIELD(base_D_0053C078, f32 *, 0x44))) + 0.86f);
    }
}
