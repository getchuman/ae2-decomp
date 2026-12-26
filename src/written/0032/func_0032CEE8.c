#include "common.h"
#include "m2c_macros.h"

extern s32 D_00535C38;

s32 func_0032CEE8(s32 group, s32 id, s32 side, s32 index, s32 includeFive, s32 includeCurrent)
{
    s32 value;
    s32 i;
    /* matching device: retain a2 for the number of qualifying entries. */
    register s32 count __asm__("$6");
    void *entry;
    u8 *cursor;

    if (group == -1)
        cursor = (u8 *)(D_00535C38 + (side * 11 << 5) + 0x254c);
    else if (group == -2)
        cursor = (u8 *)(D_00535C38 + ((side ^ 1) * 11 << 5) + 0x254c);
    else
        cursor = (u8 *)(D_00535C38 + group * 0x140 + 0x294c);

    i = 0;
    count = 0;
    for (; i < 10; ++i) {
        entry = M2C_FIELD(cursor, void **, 0x10);
        value = M2C_FIELD(entry, s32 *, 0xc4);
        cursor += 0x20;
        if (!value || M2C_FIELD(entry, s32 *, 0x88) != index)
            goto next;
        if (M2C_FIELD(entry, s32 *, 0xb4) & 0x8000)
            goto next;
        if (!includeFive && M2C_FIELD(entry, s32 *, 0xc0) == 5)
            goto next;
        if (!includeCurrent && value == M2C_FIELD((index << 6) + D_00535C38, s32 *, 0x371c))
            goto next;
        if (value == id)
            goto done;
        ++count;
    next: ;
    }
done:
    return count;
}
