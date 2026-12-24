#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_0024A138(s32 *);
s32 func_0024A170(s128);
extern s128 D_005CDF40[];

s32 func_0024A6D0(void) {
    s32 sp[4];
    s32 n = 0;
    s32 i;

    func_0024A138(sp);
    for (i = 0; i < 0x320; i++) {
        if (func_0024A170(D_005CDF40[i + 1]) == 0) {
            n++;
        }
    }
    return n;
}
