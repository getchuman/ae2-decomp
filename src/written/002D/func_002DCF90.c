#include "common.h"
#include "m2c_macros.h"

void func_003183D0(s32, s32, s32);
void func_00318620(s32, s32, s32);

s32 func_002DCF90(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    /* Matching device: pin the selector and reuse v0 for disjoint lifetimes. */
    s32 flags;
    s32 time;
    s32 flip;
    s32 dest;
    s32 updatedFlags;
    register s32 modeFlags __asm__("$2");
    s32 source;
    register s32 selector __asm__("$18");
    register s32 two __asm__("$4");
    register s32 result __asm__("$2");
    register s32 one __asm__("$2");

    result = 0;
    flags = M2C_FIELD(arg0, s32 *, 0xB4);
    selector = arg3;
    if (!(flags & 1)) {
        goto block_19;
    }
    if (flags & 0xA0000) {
        goto block_19;
    }
    if (arg2 == 0) {
        goto block_4;
    }
    goto block_12;
block_4:
    if (M2C_FIELD(arg1, s32 *, 0xB8) & 1) {
        goto block_19;
    }
    func_003183D0(arg1, 2, 0x2710);
    updatedFlags = M2C_FIELD(arg1, s32 *, 0xB4) | 0x20000;
    M2C_FIELD(arg1, s32 *, 0xB4) = updatedFlags;
    if (updatedFlags & 1) {
        goto block_8;
    }
    one = 1;
    two = 2;
    /* Keep the selector inversion as XOR and a conditional move. */
    __asm__ volatile("" : "+r"(one), "+r"(two));
    flip = selector ^ one;
    selector = two;
    __asm__ volatile("" : "+r"(selector));
    if (flip) selector = one;
block_8:
    one = 1;
    if (selector != one) {
        goto block_10;
    }
    modeFlags = M2C_FIELD(arg1, s32 *, 0x1F8) | 0x8000;
    goto block_11;
block_10:
    modeFlags = M2C_FIELD(arg1, s32 *, 0x1F8);
    modeFlags = modeFlags | 0x10000;
block_11:
    M2C_FIELD(arg1, s32 *, 0x1F8) = modeFlags;
    /* Keep both flag loads after the mode update. */
    __asm__ volatile("" : "+m"(M2C_FIELD(arg1, s32 *, 0xB4)), "+m"(M2C_FIELD(arg1, s32 *, 0xB8)));
    M2C_FIELD(arg1, s32 *, 0xB4) = (s32) (M2C_FIELD(arg1, s32 *, 0xB4) & 0xFFFBFFFF);
    M2C_FIELD(arg1, s32 *, 0xB4) &= ~3;
    M2C_FIELD(arg1, s32 *, 0xB8) = (s32) (M2C_FIELD(arg1, s32 *, 0xB8) | 1);
    dest = arg1 + 0x80;
    source = arg1 + 0x120;
    M2C_FIELD(arg1, s32 *, 0xF4) = 0x3C;
    goto block_18;
block_12:
    /* Matching device: end the old v0 lifetime so the branch delay slot clears it again. */
    result = arg2;
    result = 0;
    if (M2C_FIELD(arg0, s32 *, 0xB8) & 1) {
        goto block_19;
    }
    func_003183D0(arg0, 2, 0x2710);
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) | 0x20000);
    if (selector != 1) {
        goto block_16;
    }
    modeFlags = M2C_FIELD(arg0, s32 *, 0x1F8) | 0x8000;
    goto block_17;
block_16:
    modeFlags = M2C_FIELD(arg0, s32 *, 0x1F8);
    modeFlags |= 0x10000;
block_17:
    M2C_FIELD(arg0, s32 *, 0x1F8) = modeFlags;
    /* Keep both flag loads after the mode update. */
    __asm__ volatile("" : "+m"(M2C_FIELD(arg0, s32 *, 0xB4)), "+m"(M2C_FIELD(arg0, s32 *, 0xB8)));
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) & 0xFFFBFFFF);
    M2C_FIELD(arg0, s32 *, 0xB4) &= ~3;
    M2C_FIELD(arg0, s32 *, 0xB8) = (s32) (M2C_FIELD(arg0, s32 *, 0xB8) | 1);

    dest = arg0 + 0x80;
    time = 60;
    /* Keep the countdown available before computing the second address. */
    __asm__ volatile("" : : "r"(time));
    source = arg0 + 0x120;
    M2C_FIELD(arg0, s32 *, 0xF4) = time;
block_18:
    func_00318620(dest, source, 7);
    result = 1;
block_19:
    return result;
}
