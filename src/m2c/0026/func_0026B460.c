#include "common.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_0024B0B8(s32);

void func_0026B460(void *arg0) {
    u8 sp[0x10];
    (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_0024B0B8((s32) sp));
}
