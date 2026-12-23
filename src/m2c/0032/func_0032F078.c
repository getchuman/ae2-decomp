#include "common.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_0022CDD8(void *);

void func_0032F078(void *arg0) {
    u8 sp[0x10];
    (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_0022CDD8((s32) sp));
}
