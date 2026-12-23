#include "common.h"
#include "m2c_macros.h"

void func_0032FC10(f32, f32);
void func_00339AB0(s32, s32, s32, s32);

s128 func_00329DA0(s32 arg0, s32 arg1, s128 arg2) {
    func_00339AB0(arg0, arg1, 0, 0);
    if (M2C_FIELD(arg1, s32 *, 0x2E4) == 3) {
        func_0032FC10(0.5f, 0.5f);
    }
    return 0;
}
