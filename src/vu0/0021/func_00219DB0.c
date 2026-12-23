#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

void func_0022CF40(s32, s128);
extern M2C_UNK D_003EE860[];

void func_00219DB0(s32 arg0, s128 arg1) {
    func_0022CF40(arg0 + 0x490, vec_sub(arg1, M2C_FIELD((void *)D_003EE860, s128 *, 0)));
}
