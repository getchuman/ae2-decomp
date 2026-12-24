#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_0013E3D0(s32);
void func_00180690(s32);

s32 func_001DA910(s32, s32);
s128 func_00172520(s32 arg0) {
    s32 work = func_001DA910(arg0, 0);
    s32 i;

    func_0013E3D0(work);
    if (M2C_FIELD(M2C_FIELD(work, s32 *, 0xA20), s32 *, 0x14A8) != 0) {
        for (i = 0; i < 2; i++) {
            func_00180690(work + 0x1360 + i * 0x90);
        }
    }
    return 0;
}
