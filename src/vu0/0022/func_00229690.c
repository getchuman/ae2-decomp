#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct { u8 b[0x10]; } Emit;
f32 random_fraction_signed(void);
s32 SH_PARTICLE_Alloc(Emit *);
void SH_PARTICLE_SetPos(Emit *, s128, s128);
void SH_PARTICLE_SetType(Emit *, s32);
extern f32 D_005353E8;
extern f32 D_005353EC;

void func_00229690(s128 arg0, s128 arg1) {
    s32 i;

    for (i = 0; i < D_005353E8; i++) {
        VecUnion pos, v;
        Emit e;
        f32 x, y;
        SH_PARTICLE_Alloc(&e);
        SH_PARTICLE_SetType(&e, 1);
        x = random_fraction_signed();
        y = random_fraction_signed();
        v.v = vec_set(x, y, random_fraction_signed(), 0.0f);
        v.v = vec_scale(v.v, D_005353EC);
        pos.v = vec_add(arg0, v.v);
        SH_PARTICLE_SetPos(&e, pos.v, arg1);
    }
}
