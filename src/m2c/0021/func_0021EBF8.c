#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
typedef struct { s64 id; s32 index; } H2;
typedef union { H2 h; s128 v; } HU;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 func_00249F10(s32);
typedef struct { u8 p[0x234]; s32 n; u8 q[8]; H2 h[1]; } Lst;
void func_0021EBF8(Lst *arg0, H2 a) {
    func_00249F10((s32) &a);
    arg0->h[arg0->n] = a;
    arg0->n++;
}
