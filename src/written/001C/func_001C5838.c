#include "common.h"
#include "mmi.h"
#include "float_minmax.h"
#include "int_min_in_place.h"

char *strchr(char *, s32);

typedef union {
    s128 v;
    s32 w[4];
    char c[16];
} Text;

/* The number behind the # of a name: up to eight hexadecimal digits, two in each word. */
s128 func_001C5838(s128 name) {
    Text text;
    Text result;
    s8 digits[8];
    char *at;
    s32 i;

    text.v = name;
    at = strchr(text.c, '#');
    if (at == 0) {
        return 0;
    }
    if (at - text.c >= 7) {
        return 0;
    }
    at++;
    for (i = 0; i < 8; i++) {
        char c = at[i];

        if (c >= 'a') {
            c = c - 'a' + 10;
        } else {
            c = c - '0';
        }
        digits[i] = int_min(int_max_in_place(c, 0), 0x10);
    }
    result.w[0] = digits[0] * 0x10 | digits[1];
    result.w[1] = digits[2] * 0x10 | digits[3];
    result.w[2] = digits[4] * 0x10 | digits[5];
    result.w[3] = digits[6] * 0x10 | digits[7];
    return result.v;
}
