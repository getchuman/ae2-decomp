#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FF128(s32);

s32 func_0010B460(s32 arg0) {
    s32 self = func_001FEE58(arg0);
    s32 state = func_001FF128(arg0);

    if (M2C_FIELD(self, s32 *, 0x70) == 0 && state == 5) {
        M2C_FIELD(self, s32 *, 0x70) = 1;
        return 4;
    }
    return state;
}
