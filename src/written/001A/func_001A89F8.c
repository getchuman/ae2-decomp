#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001A81C8(void *, u8 **, s32 *, u8 **, s32 *);
void func_001A8270(void *, s32);
s32 func_001A8BE8(s32, s32, s32, s32, s32, s32, s32, s32);

extern M2C_UNK D_003DF700[];

s32 func_001A89F8(s32 arg0, s32 arg1, s32 arg2) {
    struct { u8 *data; s32 size; } parts[2];
    s32 first;
    s32 remaining;
    u32 size;
    u32 start;
    /* Matching device: keep the buffer end in s1 for the span calculation. */
    register u32 end __asm__("$17");
    s32 copied;

    size = M2C_FIELD(arg2, s32 *, 0x50008);
    end = arg2 + size;
    start = M2C_FIELD(arg1, s32 *, 8) + 4;
    start = (start >= end) ? (start - size) : start;
    remaining = M2C_FIELD(arg1, s32 *, 0xC) - 4;
    first = end - start;
    if (remaining < first) {
        first = remaining;
    }
    remaining -= first;
    func_001A81C8(D_003DF700, &parts[0].data, &parts[0].size, &parts[1].data, &parts[1].size);
    copied = func_001A8BE8(
        (((u32) parts[0].data << 4) >> 4) | 0x20000000, parts[0].size,
        (((u32) parts[1].data << 4) >> 4) | 0x20000000, parts[1].size,
        (s32) start, first, arg2, remaining);
    func_001A8270(D_003DF700, copied);
    return copied > 0;
}
