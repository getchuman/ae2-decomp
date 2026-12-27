#include "common.h"

s32 func_0019BB00(void);
s32 func_001C9F90(void);
s32 func_001C9FA0(void);
void func_001DAE30(s32, s128);
void func_00243370(void);
s32 func_00270BE0(s32, s32);
s32 func_002711F0(void);
s32 func_002C3208(void);
s32 func_002C3218(void);
void func_002C3DF8(void);

typedef struct { u8 p0[0x64]; s32 f64; u8 p1[0x10]; s32 f78; } T003B20A0;
extern T003B20A0 D_003B20A0;
extern s64 D_003E01C0[];
extern s32 D_003E01C4[];
extern s8 D_00536388;

static inline s32 can_pause(void) {
    s32 allowed, state;
    state = func_002C3218();
    allowed = 0;
    if (D_00536388) return allowed;
    allowed = 0;
    if (func_0019BB00() != 3) return allowed;
    if (D_003B20A0.f64) return allowed;
    if (state == 0x2D || state == 0x31 || state == 0x30 || state == 0x2E) return allowed;
    allowed = 1;
    if (!func_001C9F90()) return allowed;
    allowed = 0;
    if (func_001C9FA0() != 1) return allowed;
    /* Match the final branch instead of a conditional move. */
    __asm__ volatile("");
    return 1;
}

s32 func_0019B6B0(void) {
    s32 allowed, pressed;

    if (D_003B20A0.f78 == 0x1E) {
        pressed = D_003E01C4[0] & 8;
    } else {
        pressed = (D_003E01C0[0] & (0x9000LL << 20)) != 0;
    }
    if (!pressed) goto out;
    allowed = can_pause();
    if (!allowed) goto out;
    if (func_002711F0()) {
        func_00270BE0(0, func_002C3208());
    }
    func_002C3DF8();
    func_001DAE30(0x15, 0);
    func_00243370();
    return 1;
out:
    return 0;
}
