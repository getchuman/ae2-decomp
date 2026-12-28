#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

/* Matching device: int_max with the upper bound live in a0 during pmaxw. */
static inline s32 limit_low(s32 a, s32 b, s32 high) {
    s32 r;
    s128 wide;

    __asm__ volatile("pmaxw %1,%2,%3\n\tsll %0,%1,0" : "=&r"(r), "=&r"(wide) : "r"(a), "r"(b), "r"(high));
    return r;
}

void func_00207B88(s32 arg0, s32 arg1, f32 fparg0) {
    f32 clamped;
    u32 value;
    void *part;

    if (fparg0 > 0.0f) {
        register s32 high __asm__("$4") = 255;
        s32 low = 0;
        f32 scale = 256.0f;
        f32 one = 1.0f;
        clamped = (f32)int_min(limit_low((s32)((one - fparg0) * scale), low, high), high);
        value = (u32)clamped;
        part = (void *)(arg0 + 0x30);
        M2C_FIELD(part, s32 *, 0x70) = arg1;
        M2C_FIELD(part, s32 *, 0x74) = value;
        M2C_FIELD(part, s32 *, 0x78) = 0x38;
        M2C_FIELD(part, s32 *, 0x4C) = (s32) (M2C_FIELD(part, s32 *, 0x4C) | 0x4000);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = (s32) (M2C_FIELD(arg0, s32 *, 0x7C) & ~0x4000);
}
