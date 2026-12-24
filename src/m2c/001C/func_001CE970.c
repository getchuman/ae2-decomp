#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)

void func_001CE970(s32 arg0, s128 arg1, s128 arg2, s32 arg3) {
    s32 p = arg0 + M2C_FIELD(arg0, s32 *, 0x6004)++ * 0x30;

    M2C_FIELD(p, s128 *, 0) = arg1;
    M2C_FIELD(p, s128 *, 0x10) = arg2;
    M2C_FIELD(p, s32 *, 0x20) = arg3;
    M2C_FIELD(p, s32 *, 0x24) = 0;
    M2C_FIELD(p, s32 *, 0x28) = 0;
    M2C_FIELD(p, s32 *, 0x2C) = 0;
}
