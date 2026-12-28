#include "common.h"

typedef struct { s64 id; s32 index; } H2;
typedef union { H2 h; s128 v; } HU;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 WinGetLocalMem(H2);
s128 func_0026B370(H2);
s32 func_0024A170(s128);
void func_0026B408(H2, s128);
typedef struct { u8 p[0x180]; H2 h; s8 f; } No;

void func_0026AAA8(H2 a, H2 b) {
    No *n = (No *) WinGetLocalMem(a);
    func_0024A170(*(s128 *) &b);
    n->f = 1;
    n->h = b;
    func_0026B408(a, func_0026B370(b));
}
