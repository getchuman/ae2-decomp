#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s32 func_002FB100(s32, s32);
s32 func_002FB180(s32, s32, s32);

s32 func_002FCB18(s32 arg0, s32 arg1) {
    s32 found = 0;
    s32 count = func_002FB100(M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x730), s32 *, 0), 0);
    s32 i;

    for (i = 0; i < count; i++) {
        if (func_002FB180(M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x730), s32 *, 0), i, 1) >= 0) {
            if (found == arg1) {
                break;
            }
            found++;
        }
    }
    return i;
}
