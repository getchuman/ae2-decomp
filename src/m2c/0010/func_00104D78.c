#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "any_field.h"
typedef union { struct { s32 w[4]; } w; s128 q[1]; } Input;
extern s32 D_00534564;
#define D_00534564_ (*(f32 *) &D_00534564)

s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_00208480(s32, s128);

s32 func_00104D78(s32 arg0) {
    s32 a;
    s32 owner;
    s32 work;
    s32 p;
    Input in;

    owner = func_001FEE50(arg0);
    work = func_001FEE58(arg0);
    p = func_001FE678(owner);
    in.w = *(__typeof__(in.w) *) func_001FEE58(arg0);
    a = func_00208480(p, in.q[0]);
    M2C_FIELD(work, s32 *, 0x18) = D_00534564;
    M2C_FIELD(work, s32 *, 0x14) = 0;
    M2C_FIELD(work, s128 *, 0) = 0;
    M2C_FIELD(work, s32 *, 0x10) = a;
    return 1;
}
