#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00192D80(s128, s128);
s32 func_00192DE8(s128, s128);
void func_00221A20(s32, s32);
s32 func_00392E14(s32, s32, s32);

extern M2C_UNK D_00518C50[];
extern M2C_UNK D_00518C60[];
extern s32 D_005354D4;

static inline void *part_005354D4_8(s32 i, s32 offset) {
    return (void *) ((u8 *) D_005354D4 + i * 8 + offset);
}

s32 func_00234768(s128 arg0, s32 arg1) {
    s32 delta;
    s32 block;
    s32 first;
    s32 i;
    s32 j;
    /* Matching device: reserve s1 for the index and t2 for the loop comparison. */
    register s32 index __asm__("$17") = arg1;
    register s32 one __asm__("$10");
    s32 k;
    volatile s128 saved;
    s32 offset;
    u8 flag;
    void *entry;
    s32 record;

    void *base = D_00518C50;
    /* Keep the table address setup before the index calculation. */
    __asm__("" : "+r"(index), "+r"(base));
    index = 0x100 + index * 4;
    /* Retail also spills the incoming vector before the first call. */
    saved = arg0;
    first = func_00192D80(M2C_MEMBER(base, s128 *, 0), arg0);
    func_00392E14((s32) (D_005354D4 + 0x100), first, func_00192DE8(M2C_MEMBER((void *)D_00518C60, s128 *, 0), arg0));
    i = 0;
    do {
        entry = part_005354D4_8(i, 0) + 0x120;
        if ((M2C_MEMBER(entry, u8 *, 0) != 0) && ((f32) M2C_MEMBER((D_005354D4 + index), s32 *, 0x14) < M2C_MEMBER(entry, f32 *, 4))) {
            M2C_MEMBER((i + D_005354D4), s8 *, 0x22AC) = 0;
        }
        i += 1;
    } while (i < 0x400);
    M2C_MEMBER(D_005354D4, s32 *, 0x26AC) = 0;
    j = 0;
    one = 1;
    offset = 0x100;
    do {
        record = j + D_005354D4;
        j += 1;
        flag = M2C_MEMBER(record, u8 *, 0x22AC);
        if ((flag == one) && (M2C_MEMBER((D_005354D4 + offset), u8 *, 0x20) == flag)) {
            M2C_MEMBER(D_005354D4, s32 *, 0x26AC) = (s32) (M2C_MEMBER(D_005354D4, s32 *, 0x26AC) + 1);
        }
        offset += 8;
    } while (j < 0x400);
    k = 0;
    do {
        delta = k << 6;
        k += 1;
        block = D_005354D4 + delta + 0x2700;
        func_00221A20(block, 0x40);
        M2C_MEMBER(block, s32 *, 0) = 0;
    } while (k < 2);
    return 0;
}
