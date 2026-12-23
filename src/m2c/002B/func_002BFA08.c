#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 func_001B79C0_inline(s32 a0) { return func_001B79C0(a0); }
void func_001B7BD0(s64, f32);

void func_002BFA08(s32 arg0) {
    s32 value2;
    f32 value1;
    func_001B7BD0(func_001B79C0_inline(0x1D2), 0.6f);
    func_001B7BD0(func_001B79C0_inline(0x71), 1.0f);
    func_001B7BD0(func_001B79C0_inline(0x881), 0.5f);
    if (0 != (M2C_FIELD(arg0, s8 *, 0x372))) {
        return;
    }
    M2C_FIELD(arg0, f32 *, 0xF84) = (f32) 0.0019f;
    M2C_FIELD(arg0, f32 *, 0xF90) = (f32) 0.1f;
    value1 = M2C_FIELD(arg0, f32 *, 0xF80);
    M2C_FIELD(arg0, f32 *, 0xF94) = (f32) (M2C_FIELD(arg0, f32 *, 0xF94) * 1.5f);
    M2C_FIELD(arg0, f32 *, 0xF80) = (f32) (value1 * 0.5f);
}
