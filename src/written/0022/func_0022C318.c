#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"
#include "vu0.h"

/* The EE ABI passes the destination of the returned Handle as the first argument. */
void func_0024CB90(Handle *, s32, s128, s128);
s32 func_0022A668();
void func_0024C158(s32, s32, s128);
s32 func_00394048(char *, const char *, ...);
s32 func_0024B240(void *, s128, s32, s128);
extern s128 D_00518100;
extern s128 D_00518110;
extern s128 D_00518120;
extern s128 D_00518130;
extern s128 D_00518140;
extern s128 D_00518150;
extern u16 D_00535440;
extern char D_00517CA0[], D_00517CB0[], D_005180F0[];
extern Handle D_005C25C0[];
extern Handle D_005180D0[];
extern Handle D_005180E0[];

typedef union { Handle h; s128 v; } HandleBits;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;

void func_0022C318(s32 input, s32 value, void *unused0, f32 unused1) {
    s32 arg0;
    /* Matching device: separate the input register lifetimes across initialization. */
    register s32 arg1 __asm__("$19");
    VU a, b, c, d;
    s32 k;
    s128 e;
    arg1 = value;
    arg0 = input;
    if (D_00535440 == 0) {
        HandleBits x, y;
        D_00535440 = 1;
        x.h = D_005180D0[0];
        y.h = D_005180E0[0];
        func_0024CB90(D_005C25C0, (s32) func_0022A668, x.v, y.v);
        func_0024C158((s32) D_005C25C0, 0, 0);
    }
    {
        c.v = 0;
        b.v = 0;
        a.v = 0;
        e = vec_words(0, 0, 0, 0);
        k = M2C_FIELD(arg0, s32 *, 0x40);
        d.v = e;
        d.w[0] = arg0;

        func_00394048((char *) &a, D_00517CA0, k);
        func_00394048((char *) &b, D_00517CB0, M2C_FIELD(arg0, s32 *, 0x40));
        func_00394048((char *) &c, D_005180F0, M2C_FIELD(arg0, s32 *, 0x40));
        func_0024B240(D_005C25C0, D_00518100, 6, a.v);
        func_0024B240(D_005C25C0, D_00518110, 6, b.v);
        func_0024B240(D_005C25C0, D_00518120, 6, c.v);
        func_0024B240(D_005C25C0, D_00518130, 6, d.v);
        func_0024B240(D_005C25C0, D_00518140, 6, vec_words(arg1, 0, 0, 0));
        func_0024B240(D_005C25C0, D_00518150, 6, 0);
    }
}
