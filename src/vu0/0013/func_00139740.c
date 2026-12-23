#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

void func_00138470(s32, s128);

void func_00139740(s32 arg0, s128 arg1) {
    func_00138470(arg0, vec_sub(arg1, M2C_FIELD(arg0, s128 *, 0x10)));
}
