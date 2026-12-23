#include "common.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_0026A918();

void func_0026B5F8(void *arg0, s128 arg1) {
    u8 sp[0x10];
    (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_0026A918((s32) sp, 3, arg1));
}
