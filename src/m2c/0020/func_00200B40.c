#include "common.h"
#include "m2c_macros.h"

extern void *D_005365D8;

s32 func_00200B40(s32 arg0, s32 arg1) {
    s32 n = 0;
    s32 p = (s32) D_005365D8;
    while (p != 0 && n < arg1) {
        *(s32 *) arg0 = p;
        arg0 += 4;
        n++;
        p = M2C_FIELD(p, s32 *, 0x28);
    }
    return n;
}
