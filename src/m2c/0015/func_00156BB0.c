#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s128 func_00138B18(s32, s128);
void func_0013D688(s32, s128, s128);
s128 func_0017C378(s128, s128);
extern s128 D_004F0D90[], D_004F0DB0[], D_004F0DA0[];

void func_00156BB0(s32 arg0, s32 arg1) {
    s128 from = func_00138B18(arg0, D_004F0D90[0]);
    s128 way = func_0017C378(from, func_00138B18(arg1, D_004F0DA0[0]));

    func_0013D688(arg0, D_004F0DB0[0], way);
}
