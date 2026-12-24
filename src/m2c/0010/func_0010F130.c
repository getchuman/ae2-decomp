#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "any_field.h"
typedef struct { s32 w[4]; } Words4;
extern s128 D_004E6310;

s32 func_001DA650(s128);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_00208480(s32, s128);

s32 func_0010F130(s32 arg0) {
    s32 sp[4];
    s32 owner;
    s32 work;
    s32 body;

    owner = func_001FEE50(arg0);
    work = func_001FEE58(arg0);
    body = func_001FE678(owner);
    *(Words4 *) sp = *(Words4 *) func_001FEE58(arg0);
    M2C_FIELD(work, s32 *, 0) = func_001DA650(M2C_FIELD(sp, AnyField *, 0).v);
    M2C_FIELD(work, s32 *, 4) = 0x20;
    func_00208480(body, D_004E6310);
    return 1;
}
