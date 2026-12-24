#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s128 func_00207548(s128);
s32 func_003458C8(s128, s32);
extern s32 D_0053660C, D_00536614, *D_00536610;

void func_002076D8(s128 arg0, s32 arg1) {
    if (D_0053660C != 0) {
        arg0 = func_00207548(arg0);
    }
    if (D_00536614 < 0x100) {
        s32 item = func_003458C8(arg0, arg1);
        s32 *count = &D_00536614;

        s32 index = *count;

        D_00536610[index] = item;
        *count = index + 1;
    }
}
