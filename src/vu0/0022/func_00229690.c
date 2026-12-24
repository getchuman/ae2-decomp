#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct { u8 b[0x10]; } Emit;
f32 func_002232C0(void);
s32 func_00228E10(Emit *);
void func_00228F88(Emit *, s128, s128);
void func_00228FF0(Emit *, s32);
extern f32 D_005353E8;
extern f32 D_005353EC;

void func_00229690(s128 arg0, s128 arg1) {
    s32 i;

    for (i = 0; i < D_005353E8; i++) {
        VecUnion pos, v;
        Emit e;
        f32 x, y;
        func_00228E10(&e);
        func_00228FF0(&e, 1);
        x = func_002232C0();
        y = func_002232C0();
        v.v = vec_set(x, y, func_002232C0(), 0.0f);
        v.v = vec_scale(v.v, D_005353EC);
        pos.v = vec_add(arg0, v.v);
        func_00228F88(&e, pos.v, arg1);
    }
}
