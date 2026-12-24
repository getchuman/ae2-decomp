#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)

void func_002081F8(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        mat_copy(arg0 + 0x250, arg1);
    } else {
        mat_identity(arg0 + 0x250);
    }
}
