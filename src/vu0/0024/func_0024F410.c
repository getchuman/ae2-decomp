#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef union { s128 row[4]; f32 f[4][4]; } Matrix;
extern Matrix D_005D12D0[], D_005D1310;
extern struct { u8 pad[0x3A710]; f32 m[16]; } D_0048E300;

void func_0024F410(void) {
    mat_set_scale(&D_005D12D0[0], 1.0f);
    D_005D12D0[0].f[0][0] = D_0048E300.m[0];
    D_005D12D0[0].f[0][1] = D_0048E300.m[1];
    D_005D12D0[0].f[0][2] = D_0048E300.m[2];
    D_005D12D0[0].f[1][0] = D_0048E300.m[4];
    D_005D12D0[0].f[1][1] = D_0048E300.m[5];
    D_005D12D0[0].f[1][2] = D_0048E300.m[6];
    D_005D12D0[0].f[2][0] = D_0048E300.m[8];
    D_005D12D0[0].f[2][1] = D_0048E300.m[9];
    D_005D12D0[0].f[2][2] = D_0048E300.m[10];
    mat_inverse(&D_005D1310, &D_005D12D0[0]);
}
