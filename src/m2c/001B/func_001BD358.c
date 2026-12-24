#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
f32 func_001BD498(s32, s32);

s32 func_001BD358(s32 arg0, f32 arg1) {
    s32 i;

    if (arg1 < 0.0f) {
        return -1;
    }
    for (i = 0; i < 3; i++) {
        if (arg1 < func_001BD498(arg0, i)) {
            return i;
        }
    }
    return -1;
}
