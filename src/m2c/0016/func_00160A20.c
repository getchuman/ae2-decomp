#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_00139980(s32);
s32 func_0013DB00(s32, s32);
s32 func_00161140(s32 *);
void func_0017CA68(s32 *, s32);

void func_00160A20(s32 *arg0) {
    s32 who = arg0[0];
    s32 side = func_00161140(arg0) != 0;

    arg0[0x1C2] = func_0013DB00(who, (s32) arg0 + side * 0x20 + 0x96C);
    arg0[0x1C3] = 0;
    func_00139980(who);
    func_0017CA68(arg0 + 1, 8);
}
