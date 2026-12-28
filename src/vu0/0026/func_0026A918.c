#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s64 id; s32 index; } H2;
typedef union { H2 h; s128 v; } HU;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 WinGetLocalMem(H2);
void func_0026B578(H2, s128);

void func_0026A918(H2 a, s32 arg1, s128 arg2) {
    s32 n = WinGetLocalMem(a);
    VU v;
    f32 x;
    v.v = arg2;
    switch (arg1) {
    case 0:
        x = v.f[0];
        M2C_FIELD(n, f32 *, 0x140) = x;
        func_0026A918(a, 1, vec_set(x, 0.0f, 0.0f, 0.0f));
        return;
    case 1:
        M2C_FIELD(n, f32 *, 0x144) = v.f[0];
        return;
    case 2:
        func_0026B578(a, v.v);
        return;
    case 3:
        M2C_FIELD(n, s128 *, 0xE0) = v.v;
        return;
    case 4:
        M2C_FIELD(n, s128 *, 0x100) = v.v;
        return;
    case 5:
        M2C_FIELD(n, s128 *, 0x120) = v.v;
        return;
    }
}
