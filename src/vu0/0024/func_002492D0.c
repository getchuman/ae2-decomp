#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct { s64 id; s32 index; } H2;
typedef union { H2 h; s128 v; } HU;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 func_00249F10(s32);
s32 WinGetLocalMem(H2);
s128 func_0024C608(H2);
H2 func_00238348(s128, s128, s128);
void WinSetRegularDrawKick(H2, s32, s128);
extern H2 D_0051A640[];
typedef struct { u8 p[0x30]; H2 k; u8 q[0x60]; s32 n; u8 r[12]; H2 h[8]; VU c[8]; s16 f; } Lst;

void func_002492D0(H2 a, s128 arg1) {
    Lst *l;
    if (func_00249F10((s32) &a) == 1) {
        l = (Lst *) WinGetLocalMem(a);
        if (l->n < 7) {
            VU v;
            HU x;
            x.h = D_0051A640[0];
            v.v = vec_add(func_0024C608(l->k), vec_set(0.05f, (f32) l->n * 0.08f + 0.05f, 0.0f, 0.0f));
            l->h[l->n] = func_00238348(arg1, v.v, x.v);
            WinSetRegularDrawKick(l->h[l->n], 0, 0);
            l->c[l->n].v = arg1;
            l->f = 1;
            l->n++;
        }
    }
}
