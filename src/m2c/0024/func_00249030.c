#include "common.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_0024B240(void *, s128, s32, s128);
extern s128 D_0051A5F0[];

void func_00249030(void *arg0, s128 arg1) {
    u8 sp[0x10];
    (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_0024B240((s32) sp, D_0051A5F0[0], 6, arg1));
}
