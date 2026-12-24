#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
typedef struct { s64 id; s32 index; } H2;
typedef union { H2 h; s128 v; } HU;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
typedef struct { u8 p[0x14]; s32 n; u8 q[8]; H2 h[1]; } Lst;
H2 func_0026BA60(s32);
H2 func_0026BCA8(Lst *arg1, s32 arg2) {
    H2 h = func_0026BA60(arg2);
    arg1->h[arg1->n] = h;
    arg1->n++;
    return h;
}
