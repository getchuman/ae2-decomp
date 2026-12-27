#include "common.h"

void func_001B8D70(s128 *p, s32 size) {
    s32 count = size / 16;
    if (count > 0) do {
        *p++ = 0;
        count--;
    } while (count);
}
