#include "common.h"
#include "m2c_macros.h"

void *func_001C8658(s32, u8);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u32 func_001C8658_inline(s32 a0, u8 a1) { return func_001C8658(a0, a1); }
s32 func_001C87E8(s32, s32);
static inline s32 func_001C87E8_inline(s32 a0, s32 a1) { return func_001C87E8(a0, a1); }

u8 func_0034D7C0(s32 arg0, void *arg1) {
    s16 value1;
    void *temp_v0;

    temp_v0 = func_001C87E8_inline(0x13, arg1);
    M2C_FIELD(temp_v0, u64 *, 0) = (s64) (0x8001 | ((s64) 0x10000000 << 32));
    M2C_FIELD(temp_v0, u64 *, 8) = 0xE;
    M2C_FIELD(temp_v0, u64 *, 0x10) = (s64) arg1;
    M2C_FIELD(temp_v0, u64 *, 0x18) = (s64) arg0;
    func_001C8658_inline(((s32) (temp_v0 + 0x20)), 1);
}
