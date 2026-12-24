#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
extern u8 D_003EE4F0[];

void func_0020D330(f32 a, f32 b) {
    u8 *g = D_003EE4F0;
    M2C_FIELD(g, VU *, 0x80).v = vec_set(a - 256.0f, b - 240.0f, 100.0f, 0.0f);
    M2C_FIELD(g, VU *, 0x80).f[0] *= -0.25f;
    M2C_FIELD(g, VU *, 0x80).f[1] *= -0.17916665f;
}
