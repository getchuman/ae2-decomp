#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_002C3F00(u32);

extern s32 D_003E0664[];
extern M2C_UNK D_004D4190[];

void func_0029B370(s32 arg0) {
    s32 jitter;
    void *table;
    s32 offset;
    void *durationEntry;
    void *valueEntry;
    s32 timer;
    s32 delay;
    s32 nextTimer;
    s32 remaining;
    s32 index;
    u8 mode;
    s32 entryOffset;

    if (M2C_MEMBER(arg0, s8 *, 0x376) == 0) {
        goto done;
    }
    if (M2C_MEMBER(arg0, s8 *, 0x370) == 0) {
        goto done;
    }
    if (D_003E0664[0] >= 3) {
        goto done;
    }
    mode = M2C_MEMBER(arg0, u8 *, 0x50C);
    if (mode >= 3U) {
        goto done;
    }
    if (M2C_MEMBER(&D_003B20A0, s32 *, 0x64) != 0) {
        goto paused;
    }
    timer = M2C_MEMBER(arg0, s32 *, 0x588);
    goto update;
paused:
    if (mode == 0) {
        goto done;
    }
    func_002C3F00(0);
    return;
update:
    nextTimer = timer - 1;
    if (timer > 0) {
        goto store;
    }
    remaining = M2C_MEMBER(arg0, u8 *, 0x58D) - 1;
    M2C_MEMBER(arg0, u8 *, 0x58D) = remaining;
    if ((s8) remaining > 0) {
        goto decrement;
    }
    index = M2C_MEMBER(arg0, u8 *, 0x58C) + 1;
    M2C_MEMBER(arg0, u8 *, 0x58C) = index;
    entryOffset = (s8) index * 8;
    if (*(s32 *)((void *)D_004D4190 + entryOffset) >= 0) {
        goto apply;
    }
    delay = random_below(0x78) + 0xB4;
    M2C_MEMBER(arg0, u8 *, 0x58C) = 0U;
    M2C_MEMBER(arg0, s32 *, 0x588) = delay;
    entryOffset = 0;
apply:
    jitter = random_below(3);
    /* Matching device: keep the two calculations of the same table entry in
     * their original order and finish both before loading the duration byte. */
    table = D_004D4190;
    __asm__ volatile("" : "+r"(table) : "r"(entryOffset));
    durationEntry = table + entryOffset;
    __asm__ volatile("" : "=r"(offset) : "0"(entryOffset), "r"(durationEntry));
    valueEntry = (void *) (offset + (s32) table);
    __asm__ volatile("" : : "r"(valueEntry), "r"(durationEntry));
    M2C_MEMBER(arg0, u8 *, 0x58D) = (u8) (M2C_MEMBER(durationEntry, u8 *, 4) + jitter);
    func_002C3F00(*(s32 *)valueEntry);
decrement:
    nextTimer = M2C_MEMBER(arg0, s32 *, 0x588) - 1;
store:
    M2C_MEMBER(arg0, s32 *, 0x588) = nextTimer;
done:
    return;
}
