#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

void func_00214938(s32, s32);

void func_00214948(s32 arg0, s32 arg1) {
    if (arg1 == 0x99395) {
        M2C_FIELD(arg0, s128 *, 0x250) = vec_sub(M2C_FIELD(arg0, s128 *, 0x30), M2C_FIELD(arg0, s128 *, 0x20));
    }
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    func_00214938(arg0, 0x64);
}
