#include "common.h"
#include "m2c_macros.h"

void func_002199C8(s32, s32);

void func_00219958(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    func_002199C8(arg0, arg1);
}
