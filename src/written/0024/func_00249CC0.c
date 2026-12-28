#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00249CB0(s32);
void func_0024A138(s32);

extern M2C_UNK D_005C2720[];
extern M2C_UNK D_005CDF30[];

void func_00249CC0(void) {
    s32 remaining;
    u32 byteCount;
    void *base;
    u32 itemCount;
    void *item;
    /* Matching device: preserve the byte fill in a0. */
    register s32 fill __asm__("$4");
    void *entry;
    void *flags;
    void *tail;
    base = D_005C2720;
    /* Matching device: retain one shared base for the three initialization loops. */
    __asm__("" : "+r"(base));
    M2C_FIELD(base, s32 *, 4) = 0x800;
    M2C_FIELD(base, s32 *, 0xC) = 1;
    M2C_FIELD(base, s32 *, 8) = 1;
    M2C_FIELD((void *)D_005CDF30, s128 *, 0) = vec_words(0, 0, 0, 0);
    fill = 0xB;
    remaining = 0x7FF;
    flags = base + 0x80F;
    do {
        remaining -= 1;
        M2C_FIELD(flags, s8 *, 0) = fill;
        flags -= 1;
    } while (remaining >= 0);
    itemCount = 0;
    entry = base + 0x2810;
    item = entry;
    do {
        itemCount += 1;
        func_0024A138((s32) item);
        entry += 0x10;
        item = entry;
    } while (itemCount < 0x800U);
    tail = base + 0xA810;
    byteCount = 0;
    do {
        byteCount += 1;
        M2C_FIELD(tail, s8 *, 0) = 0x77;
        tail += 1;
    } while (byteCount < 0x1000U);
    func_00249CB0(0xB);
}
