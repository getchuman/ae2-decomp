#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
Pair64 func_0020EF80(s32, s32);
void func_0020F098(void *, s128);

void func_0020EDC8(s32 arg0, s32 arg1) {
    /* Retain a single spacing value across the digit placement calls. */
    register f32 spacing __asm__("$f20") = 90.0f;
    Pair64 c_0;
    Pair64 c_10;
    Pair64 c_20;
    Pair64 c_30;

    if (arg0 >= 0x64) {
        goto check_hundred;
    }
    if (arg0 < 0xA) {
        goto single_digit;
    }
    goto two_digits;
single_digit:
    if (arg0 < 0) {
        goto done;
    }
    c_0 = func_0020EF80(arg0, arg1);
    goto done;
check_hundred:
    if (arg0 != 0x64) {
        return;
    two_digits:
        c_10 = func_0020EF80(arg0 / 10, arg1);
        func_0020F098(&c_10, vec_set(-spacing, 0.0f, 0.0f, 0.0f));
        c_20 = func_0020EF80(arg0 % 10, arg1);
        func_0020F098(&c_20, vec_set(spacing, 0.0f, 0.0f, 0.0f));
        goto done;
    hundred:
        c_20 = func_0020EF80(1, arg1);
        func_0020F098(&c_20, vec_set(-spacing, 0.0f, 0.0f, 0.0f));
        c_10 = func_0020EF80(0, arg1);
        func_0020F098(&c_10, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
        c_30 = func_0020EF80(0, arg1);
        func_0020F098(&c_30, vec_set(spacing, 0.0f, 0.0f, 0.0f));
    done:
        return;
    }
    goto hundred;
}
