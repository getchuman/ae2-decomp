#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32);
void func_00200270(s32);

void func_00102CB8(s32 arg0) {
    func_00200270(M2C_FIELD(func_001FEE58(arg0), s32 *, 4));
}
