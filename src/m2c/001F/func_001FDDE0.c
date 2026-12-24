#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)

s32 func_001FE930(s32) __attribute__((pure));
s32 func_001FF188(s32);
s32 func_001FDDE0(s32 arg0, s32 *arg1) {
    return func_001FF188(func_001FE930(arg1[0])) == 4 ? 3 : 0;
}
