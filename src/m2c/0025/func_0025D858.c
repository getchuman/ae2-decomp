#include "common.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_00249F10(void *);
Pair64 func_0025E480(s32);
Pair64 func_0024A150(void);

Pair64 func_0025D858(s32 arg0, s32 arg1) {
    s32 i;
    Pair64 *h;

    h = (Pair64 *) (arg0 + 0x3AD70);
    for (i = 0; i < 0x20; i++) {
        if (func_00249F10(&h[i]) != 1) {
            h[i] = func_0025E480(arg1);
            return h[i];
        }
    }
    return func_0024A150();
}
