#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_0024A138(s32);
Pair64 func_0026BCA8(s32, s32);
void func_0026CA10(void *, s128);
void func_0026CA50(void *, f32);
void func_0026CB58(void *, f32);
void func_0026CBF0(void *, f32);

void func_0026C060(s32 arg0, s32 arg1) {
    Pair64 c_0;
    Pair64 c_10;
    Pair64 c_20;
    Pair64 c_30;
    Pair64 c_40;
    Pair64 c_50;
    Pair64 c_60;
    Pair64 c_70;
    Pair64 c_80;
    Pair64 c_90;
    Pair64 c_A0;
    /* Matching device: keep the handle address in s2 and use the original registers
     * and volatile accesses for the first and last returned pairs. */
    register void *handle __asm__("$18") = (void *) arg1;
    s32 slot;
    s32 next;
    s32 remaining;
    s64 high;
    s64 low;

    next = arg0 + 0x20;
    remaining = 0x1F;
    M2C_FIELD(arg0, f32 *, 0x2E8) = 128.0f;
    low = M2C_FIELD(handle, s64 *, 0);
    M2C_FIELD(arg0, s16 *, 0x2E0) = 0;
    c_0.a = low;
    M2C_FIELD(arg0, s16 *, 0x2E2) = 0;
    high = M2C_FIELD(handle, s64 *, 8);
    handle = &c_0;
    M2C_FIELD(arg0, s64 *, 0) = low;
    M2C_FIELD(arg0, s64 *, 8) = high;
    c_0.b = high;
    /* Keep the handle copy before both counters are reset. */
    __asm__ volatile("" : : "m"(c_0));
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    /* Delay loop setup until after the counter stores. */
    __asm__ volatile("");
    slot = next;
    do {
        next += 0x10;
        remaining -= 1;
        func_0024A138(slot);
        slot = next;
    } while (remaining >= 0);
    func_0026CA50(handle, 1.0f);
    func_0026CBF0(handle, 0.059f);
    func_0026CA10(handle, vec_set(0.26f, 0.5f, 0.0f, 0.0f));
    func_0026CB58(handle, 0.0f);
    M2C_FIELD(arg0, s32 *, 0x2F8) = 0;
    M2C_FIELD(arg0, f32 *, 0x300) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x2FC) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x308) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x304) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x2F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2EC) = 0;
    c_10 = func_0026BCA8(arg0, 5);
    M2C_FIELD(arg0, volatile s32 *, 0x2E4) = 0;
    {
        register s64 a_ __asm__("$2") = M2C_FIELD(&c_10, volatile s64 *, 0);
        s64 b_ = M2C_FIELD(&c_10, volatile s64 *, 8);
        M2C_FIELD(arg0, s64 *, 0x240) = a_;
        M2C_FIELD(arg0, s64 *, 0x248) = b_;
    }
    c_20 = func_0026BCA8(arg0, 2);
    {
        s64 a_ = M2C_FIELD(&c_20, s64 *, 0);
        s64 b_ = M2C_FIELD(&c_20, s64 *, 8);
        M2C_FIELD(arg0, s64 *, 0x250) = a_;
        M2C_FIELD(arg0, s64 *, 0x258) = b_;
    }
    c_30 = func_0026BCA8(arg0, 2);
    {
        s64 a_ = M2C_FIELD(&c_30, s64 *, 0);
        s64 b_ = M2C_FIELD(&c_30, s64 *, 8);
        M2C_FIELD(arg0, s64 *, 0x260) = a_;
        M2C_FIELD(arg0, s64 *, 0x268) = b_;
    }
    c_40 = func_0026BCA8(arg0, 2);
    {
        s64 a_ = M2C_FIELD(&c_40, s64 *, 0);
        s64 b_ = M2C_FIELD(&c_40, s64 *, 8);
        M2C_FIELD(arg0, s64 *, 0x270) = a_;
        M2C_FIELD(arg0, s64 *, 0x278) = b_;
    }
    c_50 = func_0026BCA8(arg0, 2);
    {
        s64 a_ = M2C_FIELD(&c_50, s64 *, 0);
        s64 b_ = M2C_FIELD(&c_50, s64 *, 8);
        M2C_FIELD(arg0, s64 *, 0x280) = a_;
        M2C_FIELD(arg0, s64 *, 0x288) = b_;
    }
    c_60 = func_0026BCA8(arg0, 2);
    {
        s64 a_ = M2C_FIELD(&c_60, s64 *, 0);
        s64 b_ = M2C_FIELD(&c_60, s64 *, 8);
        M2C_FIELD(arg0, s64 *, 0x290) = a_;
        M2C_FIELD(arg0, s64 *, 0x298) = b_;
    }
    c_70 = func_0026BCA8(arg0, 2);
    {
        s64 a_ = M2C_FIELD(&c_70, s64 *, 0);
        s64 b_ = M2C_FIELD(&c_70, s64 *, 8);
        M2C_FIELD(arg0, s64 *, 0x2a0) = a_;
        M2C_FIELD(arg0, s64 *, 0x2a8) = b_;
    }
    c_80 = func_0026BCA8(arg0, 2);
    {
        s64 a_ = M2C_FIELD(&c_80, s64 *, 0);
        s64 b_ = M2C_FIELD(&c_80, s64 *, 8);
        M2C_FIELD(arg0, s64 *, 0x2b0) = a_;
        M2C_FIELD(arg0, s64 *, 0x2b8) = b_;
    }
    c_90 = func_0026BCA8(arg0, 7);
    {
        s64 a_ = M2C_FIELD(&c_90, s64 *, 0);
        s64 b_ = M2C_FIELD(&c_90, s64 *, 8);
        M2C_FIELD(arg0, s64 *, 0x2c0) = a_;
        M2C_FIELD(arg0, s64 *, 0x2c8) = b_;
    }
    c_A0 = func_0026BCA8(arg0, 8);
    {
        register s64 a_ __asm__("$3") = M2C_FIELD(&c_A0, volatile s64 *, 0);
        register s64 b_ __asm__("$4") = M2C_FIELD(&c_A0, volatile s64 *, 8);
        M2C_FIELD(arg0, volatile s32 *, 0x30C) = 1;
        M2C_FIELD(arg0, s64 *, 0x2d0) = a_;
        M2C_FIELD(arg0, volatile s64 *, 0x2d8) = b_;
    }
}
