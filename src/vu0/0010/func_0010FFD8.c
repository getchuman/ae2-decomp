#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "any_field.h"
typedef union { struct { s32 w[4]; } w; s128 q[1]; s32 i[4]; } Input;
extern s128 D_004E6430[];
extern s128 D_004E6440[];

s128 func_00207D60(s32) __attribute__((pure));
s128 func_00207D78(s32) __attribute__((pure));
s32 func_00192278(s128, s128, s128, s128, f32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
void func_00103640(s32, s128, s128, s32, s32, s32, f32);

s32 func_0010FFD8(s32 arg0) {
    s32 owner;
    s32 work;
    s32 p;
    s128 pos;
    Input in;

    owner = func_001FEE50(arg0);
    work = func_001FEE58(arg0);
    p = func_001FE678(owner);
    in.w = *(__typeof__(in.w) *) func_001FEE58(arg0);
    M2C_FIELD(work, s32 *, 0x14) = 1;
    M2C_FIELD(work, s32 *, 0x1C) = 0;
    func_00103640(arg0, *(s128 *) &in, M2C_FIELD(D_004E6430, AnyField *, 0).v, 0, 0x3C, 0, 30.0f);
    pos = func_00207D60(p);
    M2C_FIELD(work, s32 *, 0x10) = func_00192278(D_004E6440[0], pos, vec_negate(func_00207D78(p)), 0, 1.0f);
    return 1;
}
