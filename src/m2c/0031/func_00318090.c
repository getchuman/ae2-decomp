#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
extern s32 D_004D9EC8[];

s32 func_00318088(s32);
s32 func_00318090(s32 arg0, s32 arg1) {
    s32 first = arg0 * 5;
    s32 end = first + 6;
    s32 i;

    for (i = first + 1; i < end; i++) {
        if (func_00318088(D_004D9EC8[i]) == arg1) {
            return M2C_FIELD(D_004D9EC8[i], s32 *, 0x660);
        }
    }
    return 0;
}
