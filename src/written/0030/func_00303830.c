#include "common.h"
#include "m2c_macros.h"

void func_00345B60(s32);
s32 func_00345888(s128);
void func_00345D00(s32);

typedef struct {
    f32 weight;
    s32 handle;
    s32 index;
    u8 pad[20];
} Choice;

typedef union {
    struct { u32 first; u32 second; } words;
    u64 packed;
} Pair;

extern Pair D_004D7670[];
extern s128 D_004D7620[], D_004D75E0[], D_004D7600[];

/* Matching device: pins reproduce the two-word table copy, including
 * the unused second word. Keep the low word live through the index load,
 * and separate the three handle updates with memory barriers. */
void func_00303830(s32 arg0, s32 arg1)
{
    register s32 menu __asm__("$19") = arg1;
    s32 old;
    s32 current = -1;
    register s32 i __asm__("$20");
    register s32 off __asm__("$17");
    Choice *c;
    Pair *pair;
    register Pair entry __asm__("$18");

    if (M2C_FIELD(menu, s32 *, 0x2E4)) current = M2C_FIELD(menu, s32 *, 0x3F0);

    for (i = 0, c = (Choice *)(menu + 0x410), pair = D_004D7670; i < 12; i++, pair++, c++) {
        if (i == 9) continue;
        if (i == 10) continue;
        off = i << 5;

        if (c->handle >= 0) {
            func_00345B60(c->handle);
            c->handle = -1;
        }
        {
            register s32 base __asm__("$2") = off + menu;
            register s32 enabled __asm__("$3") = M2C_FIELD(base, s32 *, 0x5B8);
            if (!enabled) continue;
        }
        if (c->handle < 0) {
            register s32 idx __asm__("$3");
            register u64 low __asm__("$5");
            register u64 high __asm__("$4");
            high = pair->words.second;
            low = pair->words.first;
            entry.words.first = low;
            entry.words.second = high;
            idx = c->index;
            idx -= 1;
            __asm__("" : "+r"(idx) : "r"(low));
            c->handle = func_00345888(*(s128 *)((idx * 16) + (s32)entry.words.first));
            func_00345D00(c->handle);
        }
        if (i == 1) continue;
        if (i == current) c->weight += (1.0f - c->weight) * 0.25f;
        else c->weight *= 0.75f;
    }
    old = M2C_FIELD(menu, s32 *, 0x588);
    if (old >= 0) {
        func_00345B60(old);
        M2C_FIELD(menu, s32 *, 0x588) = -1;
    }
    {
        s32 handle = func_00345888(current == 0 ? D_004D7620[0] : D_004D7620[1]);
        M2C_FIELD(menu, s32 *, 0x588) = handle;
        __asm__("" ::: "memory");
    }
    old = M2C_FIELD(menu, s32 *, 0x58C);
    if (old >= 0) {
        func_00345B60(old);
        M2C_FIELD(menu, s32 *, 0x58C) = -1;
    }
    {
        s32 handle = func_00345888(current == 1 ? D_004D75E0[0] : D_004D75E0[1]);
        M2C_FIELD(menu, s32 *, 0x58C) = handle;
        __asm__("" ::: "memory");
    }
    old = M2C_FIELD(menu, s32 *, 0x590);
    if (old >= 0) {
        func_00345B60(old);
        M2C_FIELD(menu, s32 *, 0x590) = -1;
    }
    {
        s32 handle = func_00345888(current == 1 ? D_004D7600[0] : D_004D7600[1]);
        M2C_FIELD(menu, s32 *, 0x590) = handle;
        __asm__("" ::: "memory");
    }
}
