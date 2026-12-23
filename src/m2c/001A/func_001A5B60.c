#include "common.h"
#include "m2c_macros.h"

u8 func_0034BE40(s128);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_0034BE40_inline(s128 a0) { return func_0034BE40(a0); }
s16 func_00350100(s32, s64, s64, s32, s32, s32);
static inline void func_00350100_inline(s32 a0, s64 a1, s32 a2, s32 a3, s32 a4, s32 a5) { func_00350100(a0, a1, a2, a3, a4, a5); }
extern M2C_UNK D_004FAAC0[];

void func_001A5B60(void) {
    s128 value2;
    s128 value3;
    s32 temp_v0;
    void *base_D_004FAAC0 = D_004FAAC0;
    s64 value1;
    s128 value4;

    temp_v0 = func_0034BE40_inline(((((M2C_FIELD(base_D_004FAAC0, s128 *, 0))))));
    if (!(temp_v0 >= 0)) {
        return;
    }
    func_00350100_inline(temp_v0, 0x72007000, 0x8E009000, 0x80008, 0x1C082008, 0x80808080);
}
