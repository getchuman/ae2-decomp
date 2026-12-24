#include "common.h"
#include "vu0.h"

void func_00207C48(s32, s128);
extern s128 D_00501DD0[];
extern s128 D_00501DE0[];
extern s128 D_00501DF0[];
extern s128 D_00501E00[];
extern s128 D_00501E10[];
extern s128 D_00501E20[];
extern s128 D_00501E30[];
extern s128 D_00501E40[];
extern s128 D_00501E50[];
extern s128 D_00501E60[];
extern s128 D_00501E70[];

s128 func_001C2780(s32 arg0) {
    s128 r = 0;

    if (random_below(1000) < 500) {
        func_00207C48(arg0, D_00501DD0[0]);
        func_00207C48(arg0, D_00501DE0[0]);
        func_00207C48(arg0, D_00501DF0[0]);
        func_00207C48(arg0, D_00501E00[0]);
        func_00207C48(arg0, D_00501E10[0]);
    } else {
        func_00207C48(arg0, D_00501E20[0]);
        func_00207C48(arg0, D_00501E30[0]);
        func_00207C48(arg0, D_00501E40[0]);
        func_00207C48(arg0, D_00501E50[0]);
        func_00207C48(arg0, D_00501E60[0]);
        r = D_00501E70[0];
    }
    return r;
}
