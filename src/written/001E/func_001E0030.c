#include "common.h"
#include "mmi.h"

typedef struct { s32 w[2]; } __attribute__((packed)) Words2;
extern Words2 *D_003ED4C0[];

/* The names are guesses. */
typedef struct {
    u8 pad00[4];
    s32 max;
    s32 time;
    u8 pad0C[0xC];
    s32 value;
    s32 left;
    u8 pad20[4];
} Bar; /* size 0x24 */

typedef struct {
    u8 pad00[0x28];
    Bar bars[10];
} Bars;

/* Matching device: int_min with the result in the register of the value. */
static inline s32 limit_bar(s32 value, s32 most) {
    s32 r;
    s128 wide;

    __asm__ volatile("pminw %1,%2,%3\n\tsll %0,%1,0" : "=r"(r), "=&r"(wide) : "0"(value), "r"(most));
    return r;
}

/* The retail function builds this text on the stack and returns without displaying it. */
void func_001E0030(Bars *bars) {
    u8 text[0x100];
    u8 *p = text;
    s32 i, j, n, c;

    for (i = 0; i < 10; i++) {
        Bar *bar = &bars->bars[i];

        if (bar->value > 0) {
            *(Words2 *) p = *D_003ED4C0[i];
            p += 8;
            if (bar->left > 0) {
                n = (s32) (10.0f * bar->left / bar->time);
                n = limit_bar(n, 10);
                c = '-';
            } else {
                n = (s32) (10.0f * bar->value / bar->max);
                n = limit_bar(n, 10);
                c = '*';
            }
            for (j = 0; j <= n; j++) {
                *p++ = c;
            }
            *p++ = '\n';
        }
    }
    *p = 0;
}
