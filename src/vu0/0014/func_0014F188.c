#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_00137AE0(s32, s32);

void func_0014F188(s32 arg0) {
    s32 self = M2C_FIELD(arg0, s32 *, 0);

    if (M2C_FIELD(arg0, s32 *, 0x61C) == 0) {
        s32 offset = random_below(2) != 0 ? 0x3BC : 0x3C8;

        func_00137AE0(self, M2C_FIELD(arg0 + offset, s32 *, 0));
        M2C_FIELD(arg0, s32 *, 0x61C) = 1;
    }
}
