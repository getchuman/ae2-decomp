#include "common.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_0026B4C8(void *, u16);

void func_0026B540(void *arg0) {
    u8 sp[0x10];
    (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_0026B4C8((s32) sp, 0));
}
