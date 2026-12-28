#include "common.h"

s32 func_0024A170(s128);
s32 func_0024B240(void *, s128, s32, s128);

extern s128 D_0048CC70[];
extern s128 D_0051A210[];

void func_00246710(s128 arg0) {
    union { s128 v; f32 f[4]; } value;

    /* Matching device: retain the stack copy alongside the live argument. */
    value.v = arg0;
    if (!func_0024A170(D_0048CC70[0])) {
        func_0024B240(D_0048CC70, D_0051A210[0], 6, arg0);
    }
}
