#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_0033C1B8(s32, s32);
void func_00280FD8(s32);
typedef struct { s32 a, b; } Part;

s128 func_002EB500(s32 arg0, s32 arg1, s128 arg2) {
    s32 keep = low_word(arg2);
    s32 i;
    Part *p = (Part *) (arg1 + 0x4D0);

    for (i = 0; i < 10; i++) {
        if (p[i].a != 0 && (i != 5 || keep == 0)) {
            func_00280FD8(p[i].a);
            p[i].a = 0;
            p[i].b = 0;
        }
    }
    func_0033C1B8(arg0, arg1);
    return 0;
}
