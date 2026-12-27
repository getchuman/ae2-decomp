#include "common.h"
#include "mmi.h"

void func_00326738(int, s128, s128, s128, int);
extern int D_004DAF70[], D_004DAF98[];

void func_00324AC8(int value, int small, int digits, s128 rect, s128 color) {
    int i, j, divisor;
    s128 pos, high, uv;
    int sprite;
    u64 digit;
    if (!digits)
        digits = 1;
    for (i = 0; i < digits; i++) {
        j = i;
        divisor = 1;
        while (j > 0) {
            j--;
            divisor *= 10;
        }
        digit = (u64)(value / divisor) % 10;
        high = pcpyud_a0(rect);
        pos = vec_set(low_float(rect) + low_float(high) * (digits - 1 - i),
                      low_float(prot3w(rect)), low_float(high), low_float(prot3w(high)));
        if (!small) {
            sprite = D_004DAF70[(int)digit];
            uv = vec_words(0, 0, 64, 64);
        } else {
            sprite = D_004DAF98[(int)digit];
            uv = vec_words(0, 0, 32, 32);
        }
        func_00326738(sprite, pos, uv, color, 15);
    }
}
