#include "common.h"
#include "m2c_macros.h"

s32 func_001C6028(s128, s128, s64, s32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_001C6028_inline(s128 a0, s128 a1, s64 a2, s32 a3, f32 a4) { return func_001C6028(a0, a1, a2, a3, a4); }
s128 func_00207D60(s32);

void func_001D4668(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, s32 *, 0x10);
    if (temp_v0 != 0) {
        func_001C6028_inline(func_00207D60(temp_v0), 0, M2C_FIELD(arg1, s64 *, 8), 0x16, 10.0f);
    }
}
