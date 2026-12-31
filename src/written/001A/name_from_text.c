#include "common.h"
#include "mmi.h"

/* A character in the lowest byte of a register whose other bytes stay as they are, here 0. */
static inline s128 load_byte(s128 v, const u8 *p) {
    __asm__("lbu %0,%1" : "=r"(v) : "m"(*p), "0"(v));
    return v;
}

/* Packs a text into the 128 bits of a name: the first character in the lowest byte, then the second in byte 1, and so on.
   Longer texts are cut off after the fifteenth character. */
s128 name_from_text(const u8 *text) {
    s128 name, c;
    s32 i;

    if (*(const s8 *) text == 0) {
        return 0;
    }
    name = 0;
    name = load_byte(name, text);
    c = 0;
    for (i = 15, text++; i >= 2; i--, text++) {
        c = load_byte(c, text);
        __asm__ volatile("mtsab %0,0" : : "r"(i));
        if (low_long(c) == 0) {
            break;
        }
        {
            s128 shifted;

            __asm__("qfsrv %0,%1,$0" : "=r"(shifted) : "r"(c));     /* 16 - i bytes up */
            name = por(name, shifted);
        }
    }
    return name;
}
