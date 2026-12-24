#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_0024D4A8(s32, s32);
s32 func_0024D6D0(s32, s32);

s32 func_0024D638(s32 arg0) {
    s32 n, i;

    func_0024D4A8(arg0, 6);
    if (arg0 == 4) {
        return 1;
    }
    n = 0;
    for (i = 1; i < 7; i++) {
        n += func_0024D6D0(arg0 + 1, i);
    }
    return n == 6 && func_0024D6D0(arg0, 6) != 0;
}
