#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s32 func_00200330(s32, f32);
void func_00207D68(s32, s128);
void func_001E32C8(s32, s32);
s128 func_00200518(s32);
s32 func_00200508(s32);

s32 func_001FE660(s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_00113860(s32 arg0) {
    s32 owner = func_001FEE50(arg0);
    s32 work = func_001FEE58(arg0);
    s32 a = func_001FE678(owner);
    s32 b = func_001FE660(owner);

    if (func_00200508(M2C_FIELD(work, s32 *, 0)) != 0) {
        return 2;
    }
    func_00200330(M2C_FIELD(work, s32 *, 0), 1.0f);
    func_00207D68(a, func_00200518(M2C_FIELD(work, s32 *, 0)));
    func_001E32C8(b, 6);
    return 1;
}
