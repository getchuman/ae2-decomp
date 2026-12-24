#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_00207C78(s32, s128, s32, s32);
extern s128 D_004E6100, D_004E6110;

s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FE698(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_0010C510(s32 arg0) {
    s32 owner = func_001FEE50(arg0);
    s32 work = func_001FEE58(arg0);
    s32 who = func_001FE678(owner);
    s32 part = func_001FE698(owner);

    func_00207C78(who, D_004E6100, 8, part);
    func_00207C78(who, D_004E6110, 0x60, part);
    M2C_FIELD(work, s32 *, 0) = 0;
    M2C_FIELD(work, s32 *, 4) = 0;
    return 1;
}
