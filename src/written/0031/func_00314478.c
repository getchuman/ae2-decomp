#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern void *D_004D9EC8[];
int func_00317D80(void *);
s128 func_00335FB0(void *);

#define MATRIX ((void *)0x70003210)
#define SCRATCH ((void *)0x70003000)

void func_00314478(void *actor) {
    int i;
    s128 pos;
    mat_identity(MATRIX);
    if (func_00317D80(actor) == 0) {
        pos = M2C_MEMBER(actor, s128 *, 0x130);
        M2C_MEMBER(SCRATCH, VecUnion *, 0x240).v = pos;
        M2C_MEMBER(M2C_MEMBER(actor, void **, 0x84), s128 *, 0xD0) = func_00335FB0(MATRIX);
        for (i = 1; i < 11; i++) {
            void *target = D_004D9EC8[i];
            s128 p = M2C_MEMBER(target, s128 *, 0x130);
            M2C_MEMBER(SCRATCH, VecUnion *, 0x240).v = vec_lerp(pos, p, 0.7f);
            M2C_MEMBER(SCRATCH, VecUnion *, 0x240).f[1] += 12.9999995f;
            M2C_MEMBER(M2C_MEMBER(target, void **, 0x80), s128 *, 0xC0) = func_00335FB0(MATRIX);
        }
    } else {
        s128 pos = M2C_MEMBER(actor, s128 *, 0x130);
        M2C_MEMBER(SCRATCH, VecUnion *, 0x240).v = vec_with_y(pos, low_float(prot3w(pos)) + 12.9999995f);
        M2C_MEMBER(M2C_MEMBER(actor, void **, 0x80), s128 *, 0xB0) = func_00335FB0(MATRIX);
    }
}
