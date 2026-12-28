#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
u32 func_00249F10();

void func_00238310(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_00238310_inline(s32 a0) { func_00238310(a0); }
s32 WinGetLocalMem(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_0024B0B8_inline(s32 a0) { return WinGetLocalMem(a0); }
s128 func_00238B70(void *arg0, u16 arg1) {
    s8 value1;
    u8 sp[0x10];
    void *temp_s0;

    if (1 != (*(Pair64 *)sp = *(Pair64 *)((u8 *)arg0 + 0), func_00249F10((s32) sp))) {
        return;
    }
    temp_s0 = func_0024B0B8_inline(sp);
    func_00238310_inline(sp);
    M2C_FIELD(temp_s0, u16 *, 0x110) = (s16) (0xFFFF & arg1);
}
