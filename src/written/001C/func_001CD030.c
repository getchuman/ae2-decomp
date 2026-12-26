#include "common.h"

void func_001CD030(s32 *dst, s32 (*callback)(s32)) {
    s32 row, col;
    s32 offset = 0;
    s32 index;
    s32 *p;

    for (row = 0; row < 16; row++) {
        p = (s32 *)((offset * 4) + (s32)dst);
        for (col = 0; col < 16; col++) {
            index = offset + col % 8;
            if (row & 1) index -= 8;
            if (col & 8) index += 16;
            *p++ = callback(index << 16);
        }
        offset += 16;
    }
}
