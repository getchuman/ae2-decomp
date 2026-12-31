#include "common.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 pad0[0x34];
    u16 u, v;
    u8 pad38[0x18];
} Item; /* size 0x50 */

void func_001AC130(s32);

extern u16 D_003DF9E8[][2]; /* u and v of the ten digits */
extern Item D_003DFA10[];

static inline void digit_set(Item *item, s32 digit) {
    item->u = D_003DF9E8[digit][0];
    item->v = D_003DF9E8[digit][1];
}

/* Shows two numbers of up to two digits, the left one in items 6 and 7, the right one in 9 and 10; item 8 stands between them. */
void mode_norma_set_counts(s32 left, s32 right) {
    Item *item = &D_003DFA10[6];
    Item *digit;
    s32 tens = left / 10;
    s32 ones = left % 10;

    digit_set(item, tens);
    item++;
    digit_set(item, ones);
    if (left >= 10) {
        func_001AC130(6);
    }
    func_001AC130(7);
    func_001AC130(8);
    tens = right / 10;
    ones = right % 10;
    if (right >= 10) {
        digit = item + 2;
        digit_set(digit, tens);
        digit++;
        digit_set(digit, ones);
        func_001AC130(9);
        func_001AC130(10);
    } else {
        digit = item + 2;
        digit_set(digit, ones);
        func_001AC130(9);
    }
}
