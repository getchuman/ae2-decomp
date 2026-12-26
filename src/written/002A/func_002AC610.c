#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_0029BBC8(s32, s32);
void func_0029BDD8(void *, s32, s32, s32, f32);
void func_002AC438(void *, s32);
void func_002C3F00(s32);

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

s32 func_002AC610(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    s32 state = M2C_FIELD(arg0, s32 *, 0x364);
    s32 initial;

    if (state == 0x2D) {
        goto skip;
    }
    if (state == 0x31) {
        goto skip;
    }
    if (state == 0x11) {
        goto skip;
    }
    if (state == 0x12) {
        return 1;
    }
    goto apply;
skip:
    return 1;
apply:
    initial = M2C_FIELD(arg0, s32 *, 0x97C) == 0;
    if (arg1 && state != 0x25 && state != 0x26) {
        func_0029BBC8(arg0, 6);
        func_0029BDD8((void *) arg0, 0xC, 1, 6, 0.5f);
        func_002C3F00(0);
    }
    M2C_FIELD(arg0, s32 *, 0x980) = M2C_FIELD(arg0, s32 *, 0x97C) = 0xC;
    M2C_FIELD(arg0, Vector *, 0x9A0).q = vec_scale(M2C_FIELD(arg0, Vector *, 0x8F0).q, fparg0);
    M2C_FIELD(arg0, f32 *, 0x9A4) = fparg1;
    M2C_FIELD(arg0, Vector *, 0x8F0).q = M2C_FIELD(arg0, Vector *, 0x9A0).q;
    func_002AC438((void *) arg0, initial);
    return 0;
}
