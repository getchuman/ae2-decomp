#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s64 id; s64 index; } H2;
typedef union { s128 v; H2 h; } HU;
s32 WinGetLocalMem(s32);

H2 func_0026A758(H2 *arg1, u32 arg2) {
    H2 a = *arg1;
    HU r;
    s32 n = WinGetLocalMem((s32) &a);

    switch (arg2) {
    case 0: r.v = vec_set(M2C_FIELD(n, f32 *, 0x140), 0.0f, 0.0f, 0.0f); break;
    case 1: r.v = vec_set(M2C_FIELD(n, f32 *, 0x144), 0.0f, 0.0f, 0.0f); break;
    case 2: r.v = M2C_FIELD(n, s128 *, 0xD0); break;
    case 3: r.v = M2C_FIELD(n, s128 *, 0xE0); break;
    case 4: r.v = M2C_FIELD(n, s128 *, 0x100); break;
    case 5: r.v = M2C_FIELD(n, s128 *, 0x120); break;
    case 6: r.v = vec_set(M2C_FIELD(n, f32 *, 0x154), 0.0f, 0.0f, 0.0f); break;
    case 7: r.v = vec_words(M2C_FIELD(n, s32 *, 0x14C), 0, 0, 0); break;
    }
    return r.h;
}
