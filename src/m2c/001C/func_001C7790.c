#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s32 func_00189810(s32, s32, s32);
void func_0039CB40(s32);
void func_0039CB60(s32);
extern s32 D_005364D0;

s32 func_001C7790(s32 arg0, s32 arg1) {
    func_0039CB60(D_005364D0);
    arg1 = func_00189810(arg0, arg1, 1);
    func_0039CB40(D_005364D0);
    return arg1;
}
