#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
extern s128 D_004E61D0;

s128 func_00207D60(s32) __attribute__((pure));
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_00208480(s32, s128);
s32 func_0010D880(s32 arg0) {
    s32 owner = func_001FEE50(arg0);
    s32 work = func_001FEE58(arg0);
    s32 who = func_001FE678(owner);

    M2C_FIELD(work, s128 *, 0) = func_00207D60(who);
    M2C_FIELD(work, s32 *, 0x34) = 0;
    M2C_FIELD(work, s128 *, 0x10) = 0;
    func_00208480(who, D_004E61D0);
    return 1;
}
