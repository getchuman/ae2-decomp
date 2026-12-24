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
s32 func_00112A10(s32 arg0) {
    s32 work = func_001FEE58(arg0);
    s32 r = func_001FF128(arg0);
    s32 kind;

    if (r == 5) {
        kind = low_word(script_arg(2));
        if (kind == 1 || kind == 0xB || kind == 5) {
            M2C_FIELD(work, s32 *, 0x28) |= 4;
            r = 4;
        } else {
            r = 6;
        }
    }
    return r;
}
