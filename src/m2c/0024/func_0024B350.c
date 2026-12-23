#include "common.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_0024B578();

void func_0024B350(void *arg0, s128 arg1, s128 arg2, s32 arg3) {
    u8 sp[0x10];
    (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_0024B578((s32) sp, arg1, 6, arg2, arg3));
}
