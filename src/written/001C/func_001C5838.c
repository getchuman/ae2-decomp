#include "float_minmax.h"

typedef union {
    s128 q;
    s32 w[4];
    char c[16];
} Text;

char *func_003942B4(char *, s32);

/* Matching device: the same pmaxw low-word extraction as int_max, with
 * the scalar result reusing the input register. */
static inline s32 nonnegative(s32 value) {
    register s32 r __asm__("$2");
    register s128 wide __asm__("$3");
    __asm__ volatile("pmaxw %1,%2,%3\n\tsll %0,%1,0" : "=r"(r), "=&r"(wide) : "r"(value), "r"(0));
    return r;
}

s128 func_001C5838(s128 name) {
    Text text;
    Text result;
    s8 digits[8];
    char *at;
    s32 i;

    text.q = name;
    at = func_003942B4(text.c, '#');
    if (at == 0) {
        return 0;
    }
    if (at - text.c >= 7) {
        return 0;
    }
    at++;
    for (i = 0; i < 8; i++) {
        /* Matching devices: keep the character and the decimal test in v0.
         * Preserve the separate signed byte conversions on each path. */
        register char *p __asm__("$2") = at + i;
        register s32 ch __asm__("$2") = *p;
        s32 digit;
        s32 letter = (u32)(ch - ('a' - 10));
        s32 number = (u32)(ch - '0');
        register s32 decimal __asm__("$2") = ch < 'a';
        __asm__("" : "+r"(letter) : "r"(decimal));
        letter = (u32)letter << 24;
        number = (u32)number << 24;
        __asm__("" : "+r"(letter));
        if (!decimal) {
            __asm__ volatile("");
            digit = letter >> 24;
        } else {
            digit = number >> 24;
        }
        digits[i] = int_min(nonnegative(digit), 0x10);
    }
    result.w[0] = digits[0] * 0x10 | digits[1];
    result.w[1] = digits[2] * 0x10 | digits[3];
    result.w[2] = digits[4] * 0x10 | digits[5];
    result.w[3] = digits[6] * 0x10 | digits[7];
    return result.q;
}
