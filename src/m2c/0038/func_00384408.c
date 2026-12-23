#include "common.h"
#include "m2c_macros.h"

void func_00384318(s32);
void func_003843B0(s32, s32);

void func_00384408(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 4) != arg1) {
        func_003843B0(arg0, arg1);
    }
    func_00384318(arg0);
}
