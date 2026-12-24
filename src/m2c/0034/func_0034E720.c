#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s32 func_0034E620(s32, s32, s32);

void func_0034E720(s32 arg0, s32 arg1) {
    s32 count = M2C_FIELD(arg0, s32 *, 4);
    s32 *offset = (s32 *) (arg0 + 0x10);
    s32 i;

    for (i = 0; i < count; i++) {
        func_0034E620(arg0 + offset[i], 0, arg1);
    }
}
