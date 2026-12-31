#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"

void window_clear(s32);
Handle func_00249DA0(s32, s32);
s32 win_memory_checked(s32, s32, s32, s32);
extern Handle D_005BA5C0[];
extern u16 D_005353B8;
extern s32 D_005353B4;
extern s8 D_005353C0[], D_005353C8[], D_00517920[];

Handle SH_PARTICLE_Alloc(void) {
    Handle h;
    s32 p;
    if (D_005353B8 == 0) {
        s32 i;
        Handle *q;
        D_005353B8 = 1;
        q = D_005BA5C0;
        for (i = 0x7FF; i >= 0; i--) {
            window_clear((s32) q++);
        }
    }
    h = func_00249DA0(0x40, (s32) D_005353C0);
    win_memory_checked((s32) &h, (s32) D_005353C8, 0x60, (s32) D_00517920);
    {
    Handle *t = D_005BA5C0;
    while (vec_is_nonzero(*(s128 *) &t[D_005353B4])) {
        D_005353B4++;
        if (D_005353B4 >= 0x800) D_005353B4 = 0;
    }
    }
    D_005BA5C0[D_005353B4] = h;
    p = win_memory_checked((s32) &h, (s32) D_005353C8, 0x70, (s32) D_00517920);
    M2C_FIELD(p, s32 *, 0) = 0;
    M2C_FIELD(p, s32 *, 4) = 0;
    ((VecUnion *) p)[1].v = vec_unit_w();
    return h;
}
