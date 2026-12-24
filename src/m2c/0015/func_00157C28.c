#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)

s32 func_00137DE8(s32);
s32 func_00138F50(s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00157C28(s32 arg0, s32 arg1) {
    s32 who = M2C_FIELD(arg1, s32 *, 0);
    s32 i;

    if (M2C_FIELD(arg1, s32 *, 0x3FC) != 0 && func_00137DE8(who) == 0) {
        if (M2C_FIELD(arg1, s32 *, 0x440) != 0) {
            M2C_FIELD(arg1, s32 *, 0x440) = 0;
            i = 4;
        } else {
            i = func_00138F50(who) + 1;
        }
        func_00137CF8(who, M2C_FIELD(i * 0x10 + arg1, s128 *, 0x60), -1, 0xA);
    }
}
