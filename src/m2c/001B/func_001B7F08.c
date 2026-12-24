#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef struct { s32 name, w4, w8; } Entry;
s128 func_001A41B0(s32);
extern Entry D_003E5F40[];

s32 func_001B7F08(s128 *arg0, s32 arg1) {
    s32 i;

    for (i = 0; D_003E5F40[i].name != 0 && i < arg1; i++) {
        arg0[i] = func_001A41B0(D_003E5F40[i].name);
    }
    return i;
}
