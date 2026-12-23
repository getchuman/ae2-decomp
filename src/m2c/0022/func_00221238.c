#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_0024B0B8(s32);

s32 func_00221238(void *arg0) {
    u8 sp[0x10];
    return M2C_FIELD((*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_0024B0B8((s32) sp)), s32 *, 0x10);
}
