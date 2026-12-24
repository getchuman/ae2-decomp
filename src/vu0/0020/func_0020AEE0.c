#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef struct { s128 at, u; } Slot;

s32 func_0020AEE0(s32 arg0, s128 arg1) {
    s32 i;

    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x18); i++) {
        if (vec_equal(((Slot *) (arg0 + 0x20))[i].at, arg1)) {
            return i;
        }
    }
    return -1;
}
