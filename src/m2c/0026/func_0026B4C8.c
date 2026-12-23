#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_0024B0B8(s32);

void func_0026B4C8(void *arg0, u16 arg1) {
    u8 sp[0x10];
    M2C_FIELD((*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_0024B0B8(sp)), u8 *, 0x192) = (arg1 & 0xFFFF);
    return;
}
