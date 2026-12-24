#include "common.h"
#include "mmi.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_0024B240(Pair64 *, s128, s32, s128);
extern s128 D_005177A0[];

void func_002289E8(Pair64 *arg0) {
    Pair64 c = *arg0;
    func_0024B240(&c, D_005177A0[0], 6, vec_words(1, 0, 0, 0));
}
