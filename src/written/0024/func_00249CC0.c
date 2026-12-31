#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

void func_00249CB0(s32);
void window_clear(s32);

extern M2C_UNK D_005C2720[];
extern M2C_UNK D_005CDF30[];

#define BLOCKS BY_VERSION(0x800, 0x400)

void func_00249CC0(void) {
    s32 remaining;
    u32 byteCount;
    void *base;
    u32 itemCount;
    void *item;
    s32 fill;
    void *entry;
    void *flags;
    void *tail;
    base = D_005C2720;

    M2C_FIELD(base, s32 *, 4) = BLOCKS;
    M2C_FIELD(base, s32 *, 0xC) = 1;
    M2C_FIELD(base, s32 *, 8) = 1;
    M2C_FIELD((void *)D_005CDF30, s128 *, 0) = vec_words(0, 0, 0, 0);
    fill = 0xB;
    remaining = BLOCKS - 1;
    flags = base + 0xF + BLOCKS;
    do {
        remaining -= 1;
        M2C_FIELD(flags, s8 *, 0) = fill;
        flags -= 1;
    } while (remaining >= 0);
    itemCount = 0;
    entry = base + 0x10 + BLOCKS * 5;
    item = entry;
    do {
        itemCount += 1;
        window_clear((s32) item);
        entry += 0x10;
        item = entry;
    } while (itemCount < (u32) BLOCKS);
    tail = base + 0x10 + BLOCKS * 21;
    byteCount = 0;
    do {
        byteCount += 1;
        M2C_FIELD(tail, s8 *, 0) = 0x77;
        tail += 1;
    } while (byteCount < 0x1000U);
    func_00249CB0(0xB);
}
