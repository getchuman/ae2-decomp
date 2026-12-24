#include "common.h"

s32 func_00302130(s32);

s32 func_00301FB0(void) {
    s32 i;
    s32 a = 9, b = 10;

    for (i = 0; i < 0xC; i++) {
        if (i == a) {
            continue;
        }
        if (i == b) {
            continue;
        }
        if (func_00302130(i) != 0) {
            return 1;
        }
    }
    return 0;
}
